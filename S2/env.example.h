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
#define DEVICE_NAME "S2"

// --- Tópicos MQTT para S2 ---
#define TOPIC_PRESENCA2 "FerroviaX/S2/presenca2"
#define TOPIC_PRESENCA4 "FerroviaX/S2/presenca4"
#define TOPIC_LED "FerroviaX/S2/led"
#define TOPIC_SERVO3 "FerroviaX/S2/servo3"
#define TOPIC_STATUS "FerroviaX/S2/status"

#endif
