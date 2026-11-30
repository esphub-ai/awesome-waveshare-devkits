if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    include(FetchContent)
    FetchContent_Declare(matrix_upstream
        URL https://codeload.github.com/waveshareteam/ESP32-S3-RGB-Matrix/tar.gz/6e92fbe4f982d078150fa901fcc48e3f19b59313
        URL_HASH SHA256=65076bbbe6dff66a1e66f83e367cbf7d700efaefae4167784536dd45e932812b
        PATCH_COMMAND git apply --no-index --whitespace=nowarn "${CMAKE_CURRENT_LIST_DIR}/esphub.patch")
    FetchContent_GetProperties(matrix_upstream)
    if(NOT matrix_upstream_POPULATED)
        FetchContent_Populate(matrix_upstream)
    endif()

    set(demo "${matrix_upstream_SOURCE_DIR}/example/idf_v5.5.2")
    set(bsp "${demo}/components/bsp/esp32_s3_matrix")
    set(font "${demo}/components/font/Font_5x7")
    set(ui "${demo}/components/Middleware/UI")
    set(scene "${demo}/main/examples/02_Matrix_Font_5x7")
    set(sources
        "${demo}/main/main.c"
        "${bsp}/esp32_s3_matrix.c"
        "${bsp}/hub75_bridge.cpp"
        "${font}/font_5x7.c"
        "${ui}/common_ui.c"
        "${scene}/matrix_font_5x7.c")
    set_source_files_properties("${demo}/main/main.c" PROPERTIES
        COMPILE_DEFINITIONS "app_main=matrix_demo_main")
    set(includes "${bsp}/include" "${bsp}/priv_include" "${font}" "${ui}" "${scene}")
endif()

idf_component_register(SRCS ${sources}
    PRIV_INCLUDE_DIRS ${includes}
    PRIV_REQUIRES driver esp_driver_i2c esp_driver_i2s fatfs spiffs sdmmc
        esp_netif esp_event esp_wifi nvs_flash esp_timer
        lvgl__lvgl esphome__esp-hub75 espressif__esp_lvgl_port
        espressif__esp_codec_dev espressif__button)
