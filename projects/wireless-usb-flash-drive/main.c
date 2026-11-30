#include "driver/gpio.h"
#include "eh_agent.h"
#include "esp_err.h"
#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void wireless_disk_main(void);

static void watch_boot_button(void *arg)
{
    (void)arg;
    const TickType_t hold_time = pdMS_TO_TICKS(3000);
    TickType_t pressed_at = xTaskGetTickCount();
    bool pressed = false;

    for (;;) {
        TickType_t now = xTaskGetTickCount();
        if (gpio_get_level(GPIO_NUM_0)) {
            pressed = false;
        } else if (!pressed) {
            pressed = true;
            pressed_at = now;
        } else if (now - pressed_at >= hold_time) {
            ESP_LOGE("recovery", "Bootloader selection failed: %s",
                     esp_err_to_name(eh_enter_bootloader()));
            pressed_at = xTaskGetTickCount();
        }
        vTaskDelay(pdMS_TO_TICKS(50));
    }
}

void app_main(void)
{
    ESP_ERROR_CHECK(eh_agent_start());
    const gpio_config_t boot_button = {
        .pin_bit_mask = 1ULL << GPIO_NUM_0,
        .mode = GPIO_MODE_INPUT,
        .pull_up_en = GPIO_PULLUP_ENABLE,
    };
    ESP_ERROR_CHECK(gpio_config(&boot_button));
    if (xTaskCreate(watch_boot_button, "boot_button", 4096, NULL, 5, NULL) != pdPASS) {
        ESP_LOGE("recovery", "Could not start BOOT button monitoring");
    }
    wireless_disk_main();
}
