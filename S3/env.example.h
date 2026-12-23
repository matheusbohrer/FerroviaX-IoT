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
#define DEVICE_NAME "S3"

// --- Tópicos MQTT para S3 ---
#define TOPIC_PRESENCA3 "FerroviaX/S3/presenca3"
#define TOPIC_LED "FerroviaX/S3/led"
#define TOPIC_SERVO1 "FerroviaX/S3/servo1"
#define TOPIC_SERVO2 "FerroviaX/S3/servo2"
#define TOPIC_STATUS "FerroviaX/S3/status"

#endif
