/**
  **************************************************************************
  * @file     usart.h
  * @brief    usart header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __USART_H
#define __USART_H

#ifdef __cplusplus
extern "C" {
#endif

#include "at32f403a_407_board.h"

extern uint8_t iap_flag;

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup USART_iap_app_led3_toggle
  * @{
  */

/** @defgroup app_led3_definition
  * @{
  */

#define IAP_REV_FLAG_NO     0
#define IAP_REV_FLAG_5A     1
#define IAP_REV_FLAG_DONE   2
#define IAP_REV_FLAG_ERROR  3

/**
  * @}
  */

/** @defgroup app_led3_exported_functions
  * @{
  */

void uart_init(uint32_t baudrate);
void back_ok(void);
void back_err(void);

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif


