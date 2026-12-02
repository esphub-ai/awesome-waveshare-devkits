# awesome-waveshare-devkits

EspHub projects and firmware examples for **Waveshare ESP32 DevKits and Boards**.

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| `waveshare/esp32-s3-dev-kit-n8r8` | Waveshare ESP32-S3-DEV-KIT-N8R8 | `esp32s3` | 8 MB (Quad) | Octal |
| `waveshare/esp32-s3-dev-kit-n16r8` | Waveshare ESP32-S3-DEV-KIT-N16R8 | `esp32s3` | 16 MB (Quad) | Octal |
| `waveshare/esp32-s3-dev-kit-n16r8-u` | Waveshare ESP32-S3-DEV-KIT-N16R8-U | `esp32s3` | 16 MB (Quad) | Octal |
| `waveshare/esp32-s3-dev-kit-n32r16v` | Waveshare ESP32-S3-DEV-KIT-N32R16V | `esp32s3` | 32 MB (Octal) | Octal |
| `waveshare/esp32-s3-zero-n8r8` | Waveshare ESP32-S3-Zero-N8R8 | `esp32s3` | 8 MB (Quad) | Octal |
| `waveshare/esp32-s3-tiny-n8r8` | Waveshare ESP32-S3-Tiny-N8R8 | `esp32s3` | 8 MB (Quad) | Octal |
| `waveshare/esp32-s3-nano` | Waveshare ESP32-S3-Nano | `esp32s3` | 16 MB (Quad) | Octal |
| `waveshare/esp32-s3-pico` | Waveshare ESP32-S3-Pico | `esp32s3` | 16 MB (Quad) | Quad |
| `waveshare/esp32-s3-geek` | Waveshare ESP32-S3-GEEK | `esp32s3` | 16 MB (Quad) | Quad |
| `waveshare/esp32-s3-audio-board` | Waveshare ESP32-S3-AUDIO-Board | `esp32s3` | 16 MB (Quad) | Octal |
| `waveshare/esp32-s3-rgb-matrix` | Waveshare ESP32-S3-RGB-Matrix | `esp32s3` | 32 MB (Octal) | Octal |
| `waveshare/esp32-c3-zero` | Waveshare ESP32-C3-Zero | `esp32c3` | 4 MB (Quad) | — |
| `waveshare/esp32-c6-zero` | Waveshare ESP32-C6-Zero | `esp32c6` | 8 MB (Quad) | — |
| `waveshare/esp32-c6-zero-b` | Waveshare ESP32-C6-Zero-B | `esp32c6` | 4 MB (Quad) | — |
| `waveshare/esp32-s3-zero-n4r2` | Waveshare ESP32-S3-Zero-N4R2 | `esp32s3` | 4 MB (Quad) | Quad |

## Projects

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| `audio-board-factory-demo` | ESP32-S3 Audio Board Factory Demo | `waveshare/esp32-s3-audio-board` | `bcbc617b-520c-4902-9429-b008e3a6fe63` |
| `audio-board-xiaozhi` | [Xiaozhi AI Voice Assistant for Audio Board](https://esphub.ai/projects/a56a7111-916a-47be-9747-454a73a90f00) | `waveshare/esp32-s3-audio-board` | `a56a7111-916a-47be-9747-454a73a90f00` |
| `blink` | ESP32-S3-Nano Blink | `waveshare/esp32-s3-nano` | `439528b9-2898-4e55-a595-a4ade435503f` |
| `hello-display` | ESP32-S3-GEEK Hello Display | `waveshare/esp32-s3-geek` | `bfd81d97-71c9-45af-8635-5989a8ca6e24` |
| `rgb-blink` | ESP32-S3 DevKits RGB Blink | `waveshare/esp32-s3-dev-kit-n8r8`, `waveshare/esp32-s3-dev-kit-n16r8`, `waveshare/esp32-s3-dev-kit-n16r8-u`, `waveshare/esp32-s3-dev-kit-n32r16v`, `waveshare/esp32-s3-tiny-n8r8`, `waveshare/esp32-s3-audio-board` | `bd4791fb-bc9c-4bf2-9ab3-41d4c6b012e0` |
| `rgb-matrix-demo` | ESP32-S3-RGB-Matrix Font Demo | `waveshare/esp32-s3-rgb-matrix` | `81dbfc1b-b9c5-49fb-9262-3deefff59aa3` |
| `wireless-usb-flash-drive` | ESP32-S3-GEEK Wireless USB Drive | `waveshare/esp32-s3-geek` | `7fd06041-a450-4349-ba16-cab60d6a9bd8` |
| `xiaozhi` | [Xiaozhi AI Voice Assistant for RGB Matrix](https://esphub.ai/projects/2e11b08f-3e16-4a1f-bc1a-0ac49df80bf1) | `waveshare/esp32-s3-rgb-matrix` | `2e11b08f-3e16-4a1f-bc1a-0ac49df80bf1` |
| `zero-pico-rgb-blink` | ESP32-S3-Zero & Pico RGB Blink | `waveshare/esp32-s3-zero-n8r8`, `waveshare/esp32-s3-pico` | `2905a616-bb98-4f78-8569-c8d8845ed37f` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```

## Return to EspHub Bootloader

For boards with a recovery button in the table, hold it while powering on until the application samples it at startup.

| Board | Recovery method |
|---|---|
| `waveshare/esp32-s3-audio-board` | K2 |
| `waveshare/esp32-c3-zero` | From EspHub while the app is online, or via an in-app action |
| `waveshare/esp32-c6-zero` | From EspHub while the app is online, or via an in-app action |
| `waveshare/esp32-c6-zero-b` | From EspHub while the app is online, or via an in-app action |
| `waveshare/esp32-s3-zero-n4r2` | From EspHub while the app is online, or via an in-app action |

The [Wireless USB Drive](projects/wireless-usb-flash-drive) uses its own recovery gesture. Hold **BOOT** for three seconds while the application is running.

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
