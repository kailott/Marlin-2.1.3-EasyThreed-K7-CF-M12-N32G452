#pragma once

#define BOARD_INFO_NAME "Custom N32G455"

// Сразу отключаем эмуляцию EEPROM во флеше STM32F1
#define NO_EEPROM_SELECTED

// Концевики
#define X_STOP_PIN                          PB8
#define Y_STOP_PIN                          PB7
#define Z_MIN_PIN                           PB6

// Шаговые двигатели
#define X_STEP_PIN                          PC4
#define X_DIR_PIN                           PB13
#define X_ENABLE_PIN                        PC5

#define Y_STEP_PIN                          PA1
#define Y_DIR_PIN                           PA0
#define Y_ENABLE_PIN                        PB14

#define Z_STEP_PIN                          PC2
#define Z_DIR_PIN                           PC15
#define Z_ENABLE_PIN                        PC3

#define E0_STEP_PIN                         PC13
#define E0_DIR_PIN                          PB9
#define E0_ENABLE_PIN                       PC14

// Нагреватели и вентиляторы
#define HEATER_0_PIN                        PB1
#define FAN0_PIN                            PB0
#define HEATER_BED_PIN                      PB2

// Термисторы
#define TEMP_BED_PIN                        PC0
#define TEMP_0_PIN                          PC1

// OLED I2C (PC6 / PC7)
#define FORCE_SOFT_I2C
#define I2C_SCL_PIN                         PC6
#define I2C_SDA_PIN                         PC7

// Кнопки навигации (подключим логику в Marlin после запуска экрана)
#define BTN_UP                              PA8
#define BTN_DOWN                            PA10
#define BTN_ENC                             PA15
#define BTN_BACK                            PB15
