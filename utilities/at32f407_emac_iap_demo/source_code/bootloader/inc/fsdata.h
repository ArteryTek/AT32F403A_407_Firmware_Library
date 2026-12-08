/**
  **************************************************************************
  * @file     fsdata.h
  * @brief    fsdata header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __FSDATA_H__
#define __FSDATA_H__

#ifdef __cplusplus
 extern "C" {
#endif

#define FS_ROOT                          file_uploaddone_html
#define FS_NUMFILES                      4

struct fsdata_file {
  const struct fsdata_file *next;
  const char *name;
  const char *data;
  const int len;
};

struct fsdata_file_noconst {
  struct fsdata_file *next;
  char *name;
  char *data;
  int len;
};

extern const struct fsdata_file file_index_html[];
extern const struct fsdata_file file_reset_html[];
extern const struct fsdata_file file_upload_html[];
extern const struct fsdata_file file_uploaddone_html[];

#ifdef __cplusplus
}
#endif

#endif /* __FSDATA_H__ */
