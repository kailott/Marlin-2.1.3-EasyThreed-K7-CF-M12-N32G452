# Marlin 2.1.3 for EasyThreed K7 — CF-M12 v9 (N32G452) + SSD1306 & Buttons

[Русская версия ниже](#-прошивка-marlin-213-для-easythreed-k7-плата-cf-m12-v9--n32g452)

Complete **Marlin 2.1.3** source code and pre-compiled firmware adapted for the **EasyThreed K7** 3D printer equipped with the **CF-M12 v9** mainboard (**Nationstech N32G452** MCU). 

This build includes a **custom-modified HAL** to support the N32G452 chip, a **0.96" OLED SSD1306** display via Software I2C, and a **4-button navigation keypad (HW-937AB)**.

### Hardware & Pinout Configuration
* **Printer:** EasyThreed K7
* **Mainboard:** CF-M12 v9
* **MCU:** Nationstech N32G452 (ARM Cortex-M4)
* **Display:** SSD1306 OLED (128x64) via Software I2C
* **Controls:** 4-button module (HW-937AB, active LOW / pull-up to GND)

#### Display & Keypad Wiring

| Function | Pin | Notes |
| :--- | :--- | :--- |
| **SCL** | `PC6` | Software I2C Clock (SSD1306) |
| **SDA** | `PC7` | Software I2C Data (SSD1306) |
| **BTN_UP** | `PA8` | Navigate Up (GND) |
| **BTN_DOWN** | `PA10` | Navigate Down (GND) |
| **BTN_ENC** | `PA15` | Select / Enter (GND) |
| **BTN_BACK** | `PB15` | Back / Cancel (GND) |

### How to Flash (via ST-Link & Keil uVision)
⚠️ **Note:** This firmware is flashed directly via an **ST-Link V2** programmer (SWD interface), **not** via an SD card bootloader.
1. Download the pre-compiled firmware file (`.axf` / `.elf`) from the **[Releases](../../releases)** page.
   * *Tip:* If you compiled the firmware yourself or downloaded an `.elf` file, you can convert it to the `.axf` format required by Keil uVision simply by **renaming the file extension** from `.elf` to `.axf` (e.g., `firmware.elf` → `firmware.axf`).
2. Connect your **ST-Link V2** to the SWD pins on the CF-M12 v9 board (`SWDIO`, `SWCLK`, `GND`, `3.3V`).
3. Flash the `.axf` file using **Keil uVision** (with the Nationstech N32G45x Device Family Pack installed).
4. Disconnect the programmer and power cycle the board.

### How to Build from Source
⚠️ **Important:** This repository contains a **modified HAL** and additional third-party core files required for `N32G452`. Do not copy only `Configuration.h` into a vanilla Marlin tree — clone or download this entire repository instead.
1. Open the project folder in **VS Code** with the **PlatformIO** extension installed.
2. Build the project to generate `firmware.elf`, rename it to `firmware.axf`, and flash it via **Keil uVision** + **ST-Link**.

### Disclaimer
⚠️ **Use at your own risk!** Flashing via ST-Link will overwrite the stock bootloader. Before printing, verify endstops (`M119`), check axis directions during homing, and run PID autotuning (`M303`).

---

## 🇷🇺 Прошивка Marlin 2.1.3 для EasyThreed K7 (плата CF-M12 v9 / N32G452)

Полный исходный код **Marlin 2.1.3** и готовый файл прошивки для 3D-принтера **EasyThreed K7** на базе платы **CF-M12 v9** с процессором **Nationstech N32G452**.

В прошивку добавлена поддержка OLED-экрана **SSD1306** (через программный I2C) и блока из 4 кнопок навигации (**HW-937AB**), а также внесен ряд правок в **HAL** и добавлены сторонние файлы, без которых завести этот чип на свежем Marlin невозможно.

### Оборудование и распиновка
* **Принтер:** EasyThreed K7
* **Плата:** CF-M12 v9
* **Процессор:** Nationstech N32G452
* **Экран:** OLED SSD1306 (Software I2C)
* **Управление:** Модуль на 4 кнопки HW-937AB (замыкание на GND)

#### Схема подключения экрана и кнопок

| Назначение | Пин | Примечание |
| :--- | :--- | :--- |
| **SCL** | `PC6` | Software I2C Clock (SSD1306) |
| **SDA** | `PC7` | Software I2C Data (SSD1306) |
| **BTN_UP** | `PA8` | Вверх (замыкание на GND) |
| **BTN_DOWN** | `PA10` | Вниз (замыкание на GND) |
| **BTN_ENC** | `PA15` | Выбор / Подтверждение (GND) |
| **BTN_BACK** | `PB15` | Назад (замыкание на GND) |

### Как прошить (через ST-Link и Keil uVision)
⚠️ **Внимание:** Прошивка заливается напрямую в микроконтроллер через программатор **ST-Link V2** (по интерфейсу SWD), а **не** с SD-карты.
1. Скачайте готовый файл прошивки (`.axf` / `.elf`) из раздела **[Releases](../../releases)** справа.
   * *Лайфхак:* Если у вас файл `.elf` (например, после самостоятельной сборки), преобразовать его в формат `.axf`, который требует Keil uVision, можно **простым переименованием расширения файла** (`firmware.elf` → `firmware.axf`).
2. Подключите программатор **ST-Link V2** к разъему SWD на плате CF-M12 v9 (`SWDIO`, `SWCLK`, `GND`, `NRST`).
3. Прошейте файл `.axf` через **Keil uVision** (с установленным пакетом поддержки чипов Nationstech N32G45x).
4. Отключите программатор и перезагрузите питание платы.

### Сборка из исходников
⚠️ **Важно:** В репозитории используется **модифицированный HAL** и сторонние файлы для работы с N32G452. Не пытайтесь просто перенести конфиги в чистый Marlin — скачивайте этот репозиторий целиком.
1. Откройте папку с проектом в **VS Code** с установленным плагином **PlatformIO**.
2. Соберите проект (Build), переименуйте полученный `firmware.elf` в `firmware.axf` и прошейте через **Keil uVision** + **ST-Link**.

### Внимание!
⚠️ **Используйте на свой страх и риск.** Прошивка через ST-Link затирает заводской загрузчик. После прошивки обязательно проверьте срабатывание концевиков (`M119`), направление движения осей при парковке (Home) и откалибруйте PID хотенда (`M303`).
