/**
  **************************************************************************
  * @file     run_in_spim.c
  * @brief    run in spim program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at32f403a_407_board.h"
#include "run_in_spim.h"


/** @addtogroup AT32F403A_periph_examples
  * @{
  */

/** @addtogroup 403A_FLASH_run_in_spim
  * @{
  */


/**
  * @brief  check the led toggle in spim
  * @param  none
  * @retval none
  */
void spim_run(void)
{
  while(1)
  {
    /* toggle led */
    at32_led_toggle(LED2);
    delay_ms(100);
    at32_led_toggle(LED3);
    delay_ms(100);
    at32_led_toggle(LED4);
    delay_ms(100);
  }
}
/**
  * @}
  */

/**
  * @}
  */
