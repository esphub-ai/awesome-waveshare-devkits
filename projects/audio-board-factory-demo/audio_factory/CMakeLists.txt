if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    include(FetchContent)
    FetchContent_Declare(audio_factory_upstream
        URL https://codeload.github.com/waveshareteam/ESP32-S3-AUDIO-Board/tar.gz/c9307caaa05b5f9cfe42471e4936facbb93d23d4
        URL_HASH SHA256=550d01cdef0b3a62b260bfce4e7ca490c0b6efa5c33d9b014a3ea0a8c19533f7
        PATCH_COMMAND git apply --no-index --whitespace=nowarn "${CMAKE_CURRENT_LIST_DIR}/esphub.patch")
    FetchContent_GetProperties(audio_factory_upstream)
    if(NOT audio_factory_upstream_POPULATED)
        FetchContent_Populate(audio_factory_upstream)
    endif()
    set(demo "${audio_factory_upstream_SOURCE_DIR}/examples/factory/main")
    set(sources "${demo}/main.c")
    set(includes "${demo}")
    set_source_files_properties("${demo}/main.c" PROPERTIES
        COMPILE_DEFINITIONS "app_main=audio_factory_main")
    set(demo_drivers
        hardeware_driver speech_det_driver audio_play_driver
        tca9555_driver button_driver rgb_led_driver)
    foreach(demo_driver IN LISTS demo_drivers)
        file(GLOB driver_sources "${demo}/${demo_driver}/*.c")
        list(APPEND sources ${driver_sources})
        list(APPEND includes "${demo}/${demo_driver}")
    endforeach()
endif()

idf_component_register(SRCS ${sources}
    PRIV_INCLUDE_DIRS ${includes}
    PRIV_REQUIRES driver esp_driver_gpio esp_driver_i2c esp_driver_i2s esp_timer fatfs sdmmc
        espressif__esp-sr espressif__esp_audio_simple_player
        espressif__esp_io_expander_tca95xx_16bit espressif__led_strip
        espressif__esp_codec_dev espressif__gmf_core espressif__gmf_audio espressif__gmf_io)
