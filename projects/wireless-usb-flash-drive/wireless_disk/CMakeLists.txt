if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    include(FetchContent)
    FetchContent_Declare(wireless_disk_upstream
        URL https://codeload.github.com/waveshareteam/ESP32-S3-GEEK/tar.gz/ec93b55c006aa5c2b25487fe8d27b11fdd48c459
        URL_HASH SHA256=d1a2fc67c74fcc1abb8bba746f3ab6211c3ca16c8ad8f8257fcd657d6fc486bd
        PATCH_COMMAND git apply --no-index --whitespace=nowarn "${CMAKE_CURRENT_LIST_DIR}/esphub.patch")
    FetchContent_GetProperties(wireless_disk_upstream)
    if(NOT wireless_disk_upstream_POPULATED)
        FetchContent_Populate(wireless_disk_upstream)
    endif()
    set(demo "${wireless_disk_upstream_SOURCE_DIR}/examples/esp-idf/Wireless_USB_flash_drive/main")
    set(sources "${demo}/app_main.c" "${demo}/app_wifi.c" "${demo}/app_http_server.c")
    set_source_files_properties("${demo}/app_main.c" PROPERTIES
        COMPILE_DEFINITIONS "app_main=wireless_disk_main")
    set(web_assets "${demo}/favicon.ico" "${demo}/upload_script.html")
endif()

idf_component_register(SRCS ${sources}
    EMBED_FILES ${web_assets}
    PRIV_REQUIRES eh_agent esp_event esp_http_server esp_netif esp_wifi
        driver fatfs lwip nvs_flash sdmmc spiffs espressif__esp_tinyusb)
