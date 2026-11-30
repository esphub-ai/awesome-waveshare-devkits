# awesome-waveshare-devkits

EspHub projects and firmware examples for **Waveshare ESP32-S3 DevKits and Boards**.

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

## Projects

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| `blink` | ESP32-S3-Nano Blink | `waveshare/esp32-s3-nano` | `439528b9-2898-4e55-a595-a4ade435503f` |
| `hello-display` | ESP32-S3-GEEK Hello Display | `waveshare/esp32-s3-geek` | `bfd81d97-71c9-45af-8635-5989a8ca6e24` |
| `rgb-blink` | ESP32-S3 DevKits RGB Blink | `waveshare/esp32-s3-dev-kit-n8r8`, `waveshare/esp32-s3-dev-kit-n16r8`, `waveshare/esp32-s3-dev-kit-n16r8-u`, `waveshare/esp32-s3-dev-kit-n32r16v`, `waveshare/esp32-s3-tiny-n8r8`, `waveshare/esp32-s3-audio-board` | `bd4791fb-bc9c-4bf2-9ab3-41d4c6b012e0` |
| `wireless-usb-flash-drive` | ESP32-S3-GEEK Wireless USB Drive | `waveshare/esp32-s3-geek` | `7fd06041-a450-4349-ba16-cab60d6a9bd8` |
| `zero-pico-rgb-blink` | ESP32-S3-Zero & Pico RGB Blink | `waveshare/esp32-s3-zero-n8r8`, `waveshare/esp32-s3-pico` | `2905a616-bb98-4f78-8569-c8d8845ed37f` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```

## Return to EspHub Bootloader

Hold the listed button while powering on the board. Keep it pressed until the application samples it at startup.

| Board | Button |
|---|---|
| `waveshare/esp32-s3-audio-board` | K2 |

The [Wireless USB Drive](projects/wireless-usb-flash-drive) uses its own recovery gesture. Hold **BOOT** for three seconds while the application is running.

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
