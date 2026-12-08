/**
  **************************************************************************
  * @file     iap.h
  * @brief    iap header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __IAP_H__
#define __IAP_H__

#ifdef __cplusplus
 extern "C" {
#endif

#include "at32f403a_407_board.h"

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup EMAC_iap_bootloader
  * @{
  */

/** @defgroup bootloader_definition
  * @{
  */

#define USE_IAP_TFTP   /*!< enable iap using tftp */
#define USE_IAP_HTTP   /*!< enable iap using http */

/* app starting address */
#define APP_START_SECTOR_ADDR            0x08020000
#define APP_LAST_SECTOR_ADDR             0x080FF800
#define APP_END_ADDR                     0x080FFFFF

/* the previous sector of app starting address is iap upgrade flag */
#define IAP_UPGRADE_FLAG_ADDR            (APP_START_SECTOR_ADDR - 0x800)

/* when app need upgrade, will set up the flag,
indicates that an app upgrade will follow, see iap application note for more details */
#define IAP_UPGRADE_FLAG         0x41544B38

/**
  * @}
  */

/** @defgroup bootloader_exported_functions
  * @{
  */

typedef void (*iapfun)(void);

void app_load(uint32_t appxaddr);
void iap_command_handle(void);
void iap_init(void);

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
