/**
  **************************************************************************
  * @file     julia_fpu.h
  * @brief    julia_fpu header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __JULIA_FPU_H
#define __JULIA_FPU_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at32f403a_407.h"

/** @addtogroup AT32F403A_periph_examples
  * @{
  */

/** @addtogroup 403A_CORTEX_m4_fpu
  * @{
  */

#define ITERATION                        200
#define REAL_CONSTANT                    (0.285f)
#define IMG_CONSTANT                     (0.01f)

/** @defgroup JULIA_fpu_functions
  * @{
  */

void generate_julia_fpu(uint16_t size_x, uint16_t size_y, uint16_t offset_x, uint16_t offset_y, uint16_t zoom, uint8_t * buffer);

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

