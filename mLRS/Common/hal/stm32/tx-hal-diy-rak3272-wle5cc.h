//*******************************************************
// hal
//*******************************************************
// DIY transmitter based on the RAKwireless RAK3272S module (STM32WLE5CC)
//*******************************************************

#pragma once

#define DEVICE_HAS_JRPIN5
#define DEVICE_HAS_IN_ON_JRPIN5_RX
#define DEVICE_HAS_DEBUG_SWUART
#define DEVICE_HAS_SINGLE_LED
#define DEVICE_HAS_SYSTEMBOOT


//-- Timers, Timing, EEPROM, and such stuff

#define DELAY_USE_DWT

#define EE_START_PAGE             120 // 256 kB flash, 2 kB page

#define MICROS_TIMx               TIM16


//-- UARTS
// UARTB = serial port
// UARTC = COM (CLI)
// UARTD = --
// UART  = JR bay pin5
// UARTE = in port (shares JR pin5)

#define UARTB_USE_UART2_PA2PA3 // serial // PA2,PA3
#define UARTB_BAUD                TX_SERIAL_BAUDRATE
#define UARTB_USE_TX
#define UARTB_TXBUFSIZE           TX_SERIAL_TXBUFSIZE
#define UARTB_USE_TX_ISR
#define UARTB_USE_RX
#define UARTB_RXBUFSIZE           TX_SERIAL_RXBUFSIZE

#define UARTC_USE_UART1_PA9PA10 // com USB/CLI // PA9,PA10
#define UARTC_BAUD                TX_COM_BAUDRATE
#define UARTC_USE_TX
#define UARTC_TXBUFSIZE           TX_COM_TXBUFSIZE
#define UARTC_USE_TX_ISR
#define UARTC_USE_RX
#define UARTC_RXBUFSIZE           TX_COM_RXBUFSIZE

#define UART_USE_LPUART1_PC1PC0 // JR pin5, MBridge // PC1,PC0
#define UART_BAUD                 400000
#define UART_USE_TX
#define UART_TXBUFSIZE            512
#define UART_USE_TX_ISR
#define UART_USE_RX
#define UART_RXBUFSIZE            512

#define JRPIN5_FULL_INTERNAL_ON_RX // does not require an external diode

#define UARTE_USE_LPUART1_PC1PC0 // in port // PC0
#define UARTE_BAUD                100000 // SBus normal baud rate, is being set later anyhow
//#define UARTE_USE_TX
//#define UARTE_TXBUFSIZE           512
//#define UARTE_USE_TX_ISR
#define UARTE_USE_RX
#define UARTE_RXBUFSIZE           512

#define SWUART_USE_TIM17 // debug
#define SWUART_TX_IO              IO_PB3
#define SWUART_BAUD               115200
#define SWUART_USE_TX
#define SWUART_TXBUFSIZE          512


//-- SX12xx & SPI

#define SPI_USE_SUBGHZSPI
#define SPI_USE_CLOCKSPEED_12MHZ

#define SX_BUSY                   0 // busy is provided by subghz, we need to define a dummy to fool sx126x_driver lib
#define SX_HAS_NO_RESET           // SubGHz has no reset, reset is done by spi_init()

#define SX_RX_EN                  IO_PA4
#define SX_TX_EN                  IO_PA5

#define SX_DIO_EXTI_IRQn              SUBGHZ_Radio_IRQn
#define SX_DIO_EXTI_IRQHandler        SUBGHZ_Radio_IRQHandler
//#define SX_DIO_EXTI_IRQ_PRIORITY    11

void sx_init_gpio(void)
{
    gpio_init(SX_TX_EN, IO_MODE_OUTPUT_PP_LOW, IO_SPEED_VERYFAST);
    gpio_init(SX_RX_EN, IO_MODE_OUTPUT_PP_LOW, IO_SPEED_VERYFAST);
}

bool sx_busy_read(void)
{
    return subghz_is_busy();
}

void sx_amp_transmit(void)
{
    gpio_low(SX_RX_EN);
    gpio_high(SX_TX_EN);
}

void sx_amp_receive(void)
{
    gpio_low(SX_TX_EN);
    gpio_high(SX_RX_EN);
}

void sx_dio_init_exti_isroff(void)
{
    // there is no EXTI_LINE_44 interrupt flag
    NVIC_SetPriority(SX_DIO_EXTI_IRQn, SX_DIO_EXTI_IRQ_PRIORITY);
    //NVIC_EnableIRQ(SX_DIO_EXTI_IRQn);
}

void sx_dio_enable_exti_isr(void)
{
    // there is no EXTI_LINE_44 interrupt flag
    NVIC_EnableIRQ(SX_DIO_EXTI_IRQn);
}

void sx_dio_exti_isr_clearflag(void)
{
    // there is no EXTI_LINE_44 interrupt flag
}


//-- In port (shared with JR pin5)

#ifdef DEVICE_HAS_IN_ON_JRPIN5_RX
void in_init_gpio(void)
{
}

void in_set_normal(void)
{
    LL_USART_Disable(LPUART1);
    LL_USART_SetRXPinLevel(LPUART1, LL_USART_RXPIN_LEVEL_STANDARD);
    LL_USART_Enable(LPUART1);
    gpio_init_af(IO_PC0, IO_MODE_INPUT_PU, IO_AF_8, IO_SPEED_VERYFAST);
}

void in_set_inverted(void)
{
    LL_USART_Disable(LPUART1);
    LL_USART_SetRXPinLevel(LPUART1, LL_USART_RXPIN_LEVEL_INVERTED);
    LL_USART_Enable(LPUART1);
    gpio_init_af(IO_PC0, IO_MODE_INPUT_PD, IO_AF_8, IO_SPEED_VERYFAST);
}
#endif


//-- Button (not fitted)

void button_init(void)
{
}

bool button_pressed(void)
{
    return false;
}


//-- LED (external, active-low sink on PB4 for user-soldered indicator)

#define LED_RED                   IO_PB4

void leds_init(void)
{
    gpio_init(LED_RED, IO_MODE_OUTPUT_PP_HIGH, IO_SPEED_DEFAULT);
}

void led_red_off(void) { gpio_high(LED_RED); }
void led_red_on(void) { gpio_low(LED_RED); }
void led_red_toggle(void) { gpio_toggle(LED_RED); }


//-- Power amplifier configuration

#define POWER_PA_NONE_SX126X
#include "../hal-power-pa.h"


//-- System bootloader trigger (serial RX held low during reset)

#ifdef DEVICE_HAS_SYSTEMBOOT
#define SYSTEMBOOT_TRIGGER_IO        IO_PA3

void systembootloader_init(void)
{
    gpio_init(SYSTEMBOOT_TRIGGER_IO, IO_MODE_INPUT_PU, IO_SPEED_DEFAULT);

    uint16_t low_cnt = 0;
    for (uint8_t i = 0; i < 64; i++) {
        if (gpio_read_activelow(SYSTEMBOOT_TRIGGER_IO)) {
            low_cnt++;
        }
    }

    if (low_cnt > 48) {
        BootLoaderInit();
    }
}
#endif
