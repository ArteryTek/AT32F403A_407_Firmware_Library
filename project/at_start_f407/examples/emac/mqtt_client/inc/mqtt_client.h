/**
  **************************************************************************
  * @file     mqtt_client.h
  * @brief    mqtt client header
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef  _MQTT_CLIENT_H_
#define  _MQTT_CLIENT_H_

#ifdef __cplusplus
 extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "lwip/pbuf.h"
#include "lwip/apps/mqtt.h"
#include "lwip/apps/mqtt_priv.h"
#include "lwip/netif.h"

/** @addtogroup AT32F407_periph_examples
  * @{
  */

/** @addtogroup 407_EMAC_mqtt_client EMAC_mqtt_client
  * @{
  */

/* mqtt server address and port configuration */
#define MQTT_SERVER_ADDRESS  "192.168.81.1"
#define MQTT_SERVER_PORT     1883

err_t mqtt_client_init(void);
static void at32_mqtt_connection_cb(mqtt_client_t *client, void *arg, mqtt_connection_status_t status);
static void at32_mqtt_incoming_data_cb(void *arg, const u8_t *data, u16_t len, u8_t flags);
static void at32_mqtt_incoming_publish_cb(void *arg, const char *topic, u32_t tot_len);
static void mqtt_client_pub_request_cb(void *arg, err_t result);
err_t at32_mqtt_publish(mqtt_client_t *client, char *pub_topic, char *pub_buf, uint16_t data_len, uint8_t qos, uint8_t retain);
static void at32_mqtt_request_cb(void *arg, err_t err);
static err_t at32_mqtt_subscribe(mqtt_client_t *mqtt_client, char *sub_topic, uint8_t qos);
err_t mqtt_connect_routine(void);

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
