/**
  **************************************************************************
  * @file     hid_iap_user.h
  * @brief    usb config header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __HID_IAP_USER_H
#define __HID_IAP_USER_H

#ifdef __cplusplus
extern "C" {
#endif

#include "hid_iap_class.h"

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup USB_iap_app_led4_toggle
  * @{
  */

/** @defgroup app_led4_toggle_definition
  * @{
  */

#define FLASH_APP_ADDRESS                0x08005000

/**
  * @}
  */

/** @defgroup app_led4_toggle_exported_functions
  * @{
  */

void iap_init(void);
iap_result_type iap_get_upgrade_flag(void);
void app_loop(void);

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

