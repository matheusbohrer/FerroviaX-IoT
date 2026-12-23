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
#define DEVICE_NAME "TREM"

// --- Tópicos MQTT para Trem ---
#define TOPIC_STATUS "FerroviaX/TREM/status"
#define TOPIC_PONTEH "FerroviaX/TREM/ponteH"

#endif