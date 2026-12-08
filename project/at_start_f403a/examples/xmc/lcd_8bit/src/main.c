/**
  **************************************************************************
  * @file     main.c
  * @brief    main program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at32f403a_407_board.h"
#include "at32f403a_407_clock.h"
#include "xmc_lcd.h"

/** @addtogroup AT32F403A_periph_examples
  * @{
  */

/** @addtogroup 403A_XMC_lcd_8bit XMC_lcd_8bit
  * @{
  */

crm_clocks_freq_type crm_clocks_freq_struct = {0};
uint16_t point_color;

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  system_clock_config();

  at32_board_init();

  /* get system clock */
  crm_clocks_freq_get(&crm_clocks_freq_struct);

  /* turn led2/led3/led4 on */
  at32_led_on(LED2);
  at32_led_on(LED3);
  at32_led_on(LED4);

  /* configures xmc&lcd */
  lcd_init();

  /* clear the lcd */
  point_color = WHITE;
  lcd_clear(point_color);

  while(1)
  {
    /* display number on lcd */
    lcd_display_number();
  }
}

/**
  * @}
  */

/**
  * @}
  */


