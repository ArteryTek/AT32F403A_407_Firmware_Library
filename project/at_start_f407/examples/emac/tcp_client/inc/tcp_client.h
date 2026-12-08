/**
  **************************************************************************
  * @file     tcp_client.h
  * @brief    tcp client header
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "stdint.h"
#include "lwip/err.h"

#ifndef  _TCP_CLIENT_H_
#define  _TCP_CLIENT_H_

#ifdef __cplusplus
 extern "C" {
#endif

extern struct tcp_pcb *tcp_client_pcb;

/* TCP server and client configuration*/
#define TCP_LOCAL_PORT                    (1030)
#define TCP_SERVER_PORT                   (1031)
#define TCP_SERVER_IP                    192,168,81,19

void tcp_client_init(uint16_t local_port,uint16_t remote_port,unsigned char a,unsigned char b,unsigned char c,unsigned char d);
err_t tcp_client_send_data(struct tcp_pcb *cpcb,unsigned char *buff,unsigned int length);
struct tcp_pcb *check_tcp_connect(void);

#ifdef __cplusplus
}
#endif

#endif

