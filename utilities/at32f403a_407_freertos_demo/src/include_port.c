/**
  **************************************************************************
  * @file     include_port.c
  * @brief    include_port program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup FreeRTOS_demo
  * @{
  */

/* support ac5 and ac6 compiler */
#if (__ARMCC_VERSION > 6000000)

#include "..\..\..\middlewares\freertos\source\portable\GCC\ARM_CM4F\port.c"

#else

#include "..\..\..\middlewares\freertos\source\portable\rvds\ARM_CM4F\port.c"

#endif

/**
  * @}
  */

/**
  * @}
  */
