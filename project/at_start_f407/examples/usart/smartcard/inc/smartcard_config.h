/**
  **************************************************************************
  * @file     smartcard_config.h
  * @brief    header file of clock program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __SMARTCARD_CONFIG_H
#define __SMARTCARD_CONFIG_H

#ifdef __cplusplus
extern "C" {
#endif

/* smartcard inteface usart pins */
#define SC_USART                 USART2
#define SC_USART_CLK             CRM_USART2_PERIPH_CLOCK
#define SC_USART_GPIO_CLK        CRM_GPIOA_PERIPH_CLOCK
#define SC_USART_TX_PIN          GPIO_PINS_2
#define SC_USART_TX_PORT         GPIOA
#define SC_USART_CLK_PIN         GPIO_PINS_4
#define SC_USART_CLK_PORT        GPIOA
#define SC_USART_IRQn            USART2_IRQn
#define SC_USART_IRQHandler      USART2_IRQHandler

/* smartcard inteface gpio pins */
#define SC_3_5V_PIN              GPIO_PINS_5
#define SC_RESET_PIN             GPIO_PINS_6
#define SC_CMDVCC_PIN            GPIO_PINS_7
#define SC_OFF_PIN               GPIO_PINS_8
#define SC_3_5V_PORT             GPIOA
#define SC_RESET_PORT            GPIOA
#define SC_CMDVCC_PORT           GPIOA
#define SC_OFF_PORT              GPIOA
#define SC_3_5V_CLK              CRM_GPIOA_PERIPH_CLOCK
#define SC_RESET_CLK             CRM_GPIOA_PERIPH_CLOCK
#define SC_CMDVCC_CLK            CRM_GPIOA_PERIPH_CLOCK
#define SC_OFF_CLK               CRM_GPIOA_PERIPH_CLOCK
#define SC_OFF_EXINT             EXINT_LINE_8
#define SC_OFF_PORTSOURCE        GPIO_PORT_SOURCE_GPIOA
#define SC_OFF_PINSOURCE         GPIO_PINS_SOURCE8
#define SC_OFF_EXINT_IRQ         EXINT9_5_IRQn

#ifdef __cplusplus
}
#endif

#endif /* __SMARTCARD_CONFIG_H */

