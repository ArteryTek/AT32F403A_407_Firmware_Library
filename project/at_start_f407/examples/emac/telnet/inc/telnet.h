/**
  **************************************************************************
  * @file     telnet.c
  * @brief    telnet implement header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __HELLOWERLOD_H
#define __HELLOWERLOD_H

#ifdef __cplusplus
 extern "C" {
#endif

#define TELNET_IP_ADDR_0                 (192)
#define TELNET_IP_ADDR_1                 (168)
#define TELNET_IP_ADDR_2                 (81)
#define TELNET_IP_ADDR_3                 (37)

void helloworld_init(void);
void httpd_init(void);

#ifdef __cplusplus
}
#endif

#endif /* __HELLOWERLOD_H */
