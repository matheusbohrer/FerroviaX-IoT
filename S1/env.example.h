// Copy this file to env.h and fill in your own values. env.h is ignored by git.
#ifndef ENV_H
#define ENV_H

// --- WiFi ---
#define WIFI_SSID "your-wifi-name"
#define WIFI_PASS "your-wifi-password"

// --- HiveMQ ---
#define BROKER_URL "your-broker-host"
#define BROKER_PORT 8883
#define BROKER_USER_ID "your-broker-user"
#define BROKER_USER_PASS "your-broker-password"

// --- Identificação do Dispositivo
#define DEVICE_NAME "S1"

// --- Tópicos MQTT para S1 ---
#define TOPIC_TEMP "FerroviaX/S1/temp"
#define TOPIC_UMID "FerroviaX/S1/umid"
#define TOPIC_LUMINOSIDADE "FerroviaX/S1/luminosidade"
#define TOPIC_PRESENCA "FerroviaX/S1/presenca"
#define TOPIC_LED "FerroviaX/S1/led"
#define TOPIC_STATUS "FerroviaX/S1/status"

#endif