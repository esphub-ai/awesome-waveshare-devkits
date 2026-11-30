# Wireless USB Drive

Insert a FAT-formatted microSD card, then boot the ESP32-S3-GEEK. This port uses the board’s microSD slot and leaves EspHub’s flash layout intact. It never formats the card.

To browse and manage files over Wi-Fi, connect to the board’s `ESP-Wireless-Disk` access point and open `http://192.168.4.1/`. Use this open access point in a controlled environment. The file server accepts connections to the access point address only. EspHub can connect over the separate STA interface using saved networks.

To manage files over USB, plug the board into a USB host. Eject the USB drive before changing files through the web page. Reconnect USB to see those changes on the host.

TinyUSB uses the native USB interface for mass storage. To return to the EspHub Bootloader, eject the drive and hold **BOOT** for three seconds while the application is running. An online device also accepts EspHub’s `bootloader_enter` command. Holding **BOOT** while plugging in the board opens the chip’s ROM downloader.
