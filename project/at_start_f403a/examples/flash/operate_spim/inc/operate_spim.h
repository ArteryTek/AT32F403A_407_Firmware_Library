/**
  **************************************************************************
  * @file     operate_spim.h
  * @brief    operate_spim header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __OPERATE_SPIM_H
#define __OPERATE_SPIM_H

#ifdef __cplusplus
extern "C" {
#endif

/** @addtogroup AT32F403A_periph_examples
  * @{
  */

/** @addtogroup 403A_FLASH_operate_spim
  * @{
  */

#define SPIM_SECTOR_SIZE    4096
#define SPIM_TEST_ADDR      0x08400000

/** @defgroup FLASH_operate_spim_functions
  * @{
  */

void spim_operate(void);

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

#endif /* __OPERATE_SPIM_H */
