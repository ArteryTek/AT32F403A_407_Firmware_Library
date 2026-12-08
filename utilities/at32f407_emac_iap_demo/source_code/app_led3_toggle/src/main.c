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
#include "at32_emac.h"
#include "stdio.h"
#include "netconf.h"
#include "flash.h"
#include "iap.h"
#include "tmr.h"

/** @addtogroup UTILITIES_examples
  * @{
  */

/** @addtogroup EMAC_iap_app_led3_toggle
  * @{
  */

volatile uint32_t local_time = 0;

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  error_status status;
  /* config vector table offset */
  nvic_vector_table_set(NVIC_VECTTAB_FLASH, 0x20000);

  /* config nvic priority group */
  nvic_priority_group_config(NVIC_PRIORITY_GROUP_4);

  system_clock_config();

  at32_board_init();
  
  uart_print_init(115200);

  delay_init();

   /* check and clear iap_upgrade_flag flag */
  iap_init();

  status = emac_system_init();

  while(status == ERROR);

  tcpip_stack_init();

  tmr_init();

  while(1)
  {
    lwip_rx_loop_handler();
    lwip_periodic_handle(local_time);
  }
}

/**
  * @}
  */

/**
  * @}
  */
