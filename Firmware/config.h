/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute it and/or modify this
 * software under the terms of the GNU General Public License as published
 * by the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY. See the GNU General Public License for details.
 */

#pragma once

#define FC_TARGET_MCU     AT32F435G
#define BOARD_NAME        yecnodF435
#define MANUFACTURER_ID   CUST

#define USE_GYRO
#define USE_ACC
#define USE_ACCGYRO_LSM6DSK320X

#define USE_BARO
#define USE_BARO_DPS310
#define USE_BARO_SPA06_003

#define USE_FLASH
#define USE_FLASH_W25Q128FV
#define USE_MAX7456

#define MOTOR1_PIN           PC6
#define MOTOR2_PIN           PC7
#define MOTOR3_PIN           PC8
#define MOTOR4_PIN           PC9

#define UART1_TX_PIN         PA9
#define UART1_RX_PIN         PA10
#define UART2_TX_PIN         PA2
#define UART2_RX_PIN         PA3
#define UART3_RX_PIN         PB11
#define UART4_TX_PIN         PC10
#define UART4_RX_PIN         PC11
#define UART5_TX_PIN         PC12
#define UART5_RX_PIN         PD2
#define UART8_RX_PIN         PC3

#define I2C3_SCL_PIN         PC0
#define I2C3_SDA_PIN         PC1
#define I2C2_SCL_PIN         PA0
#define I2C2_SDA_PIN         PA1

#define SPI1_SCK_PIN         PA5
#define SPI1_SDI_PIN         PA6
#define SPI1_SDO_PIN         PA7
#define GYRO_1_CS_PIN        PA4
#define GYRO_1_EXTI_PIN      PC4
#define GYRO_1_SPI_INSTANCE  SPI1

#define SPI2_SCK_PIN         PB13
#define SPI2_SDI_PIN         PB14
#define SPI2_SDO_PIN         PB15
#define MAX7456_SPI_CS_PIN   PB12
#define MAX7456_SPI_INSTANCE SPI2

#define SPI3_SCK_PIN         PB3
#define SPI3_SDI_PIN         PB4
#define SPI3_SDO_PIN         PB5
#define FLASH_CS_PIN         PA15
#define FLASH_SPI_INSTANCE   SPI3

#define ADC_VBAT_PIN         PC2
#define ADC_CURR_PIN         PB0
#define ADC_INSTANCE         ADC1
#define ADC1_DMA_OPT         13

#define LED0_PIN             PB6
#define LED1_PIN             PB7
#define BEEPER_PIN           PC5
#define BEEPER_INVERTED

#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP(0, MOTOR1_PIN, 2, 3) \
    TIMER_PIN_MAP(1, MOTOR2_PIN, 2, 2) \
    TIMER_PIN_MAP(2, MOTOR3_PIN, 2, 1) \
    TIMER_PIN_MAP(3, MOTOR4_PIN, 2, 0)

#define BARO_I2C_INSTANCE       I2CDEV_3
#define DEFAULT_BARO_I2C_ADDRESS 0x77

#define PINIO1_PIN           PB1
#define PINIO1_BOX           40
#define PINIO1_CONFIG        129
#define BOX_USER1_NAME       "12V BEC"

#define DEFAULT_BLACKBOX_DEVICE       BLACKBOX_DEVICE_FLASH
#define DEFAULT_DSHOT_BITBANG         DSHOT_BITBANG_OFF
#define DEFAULT_CURRENT_METER_SOURCE  CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE  VOLTAGE_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE   110
#define SYSTEM_HSE_MHZ                8
#define ESC_SENSOR_UART               SERIAL_PORT_UART8