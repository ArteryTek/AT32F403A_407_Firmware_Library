/**
  **************************************************************************
  * @file     random.h
  * @brief    at32f403a_407 random header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __RANDOM_H
#define __RANDOM_H

#ifdef __cplusplus
extern "C" {
#endif

#include "at32f403a_407.h"

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup GEN_random_number_demo
  * @{
  */

/** @defgroup RTC_asseed_definition
  * @{
  */

/* this define rtc seed for random number gen,*/
#define ENABLE_RTC_ASSEED                (1)

/**
  * @}
  */

/** @defgroup GEN_random_number_demo_exported_functions
  * @{
  */

void randnum_test( void);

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
