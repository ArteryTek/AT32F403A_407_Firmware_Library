/**
  **************************************************************************
  * @file     httpserver.h
  * @brief    httpserver header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __HTTPSERVER_H__
#define __HTTPSERVER_H__

#ifdef __cplusplus
 extern "C" {
#endif

#include "lwip/def.h"
#include "fsdata.h"

#define USERID                           "user"
#define PASSWORD                         "at32"
#define LOGIN_SIZE                       (15+ sizeof(USERID) + sizeof(PASSWORD))

struct fs_file {
  char *data;
  int len;
};

void iap_httpd_init(void);

#ifdef __cplusplus
}
#endif

#endif
