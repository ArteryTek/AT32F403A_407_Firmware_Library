/**
  **************************************************************************
  * @file     tmr.h
  * @brief    tmr header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __TMR_H
#define __TMR_H

#ifdef __cplusplus
extern "C" {
#endif

#include "at32f403a_407_board.h"

extern uint8_t time_ira_cnt;
extern uint8_t get_data_from_usart_flag;

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup USART_iap_bootloader
  * @{
  */

/** @defgroup bootloader_exported_functions
  * @{
  */

void tmr_init(void);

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
