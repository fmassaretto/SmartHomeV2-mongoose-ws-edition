#ifndef SMARTHOME_CONFIG_H
#define SMARTHOME_CONFIG_H

#include <Arduino.h>

// Firmware version
#define FIRMWARE_VERSION "2.0.0-PRO"
#define DEVICE_NAME      "SmartHome ESP32 Hub"

// Default WiFi AP (Combination Mode fallback)
#define DEFAULT_AP_SSID_PREFIX AP_SSID_PREFIX
#define DEFAULT_AP_PASS        AP_PASS
#define DEFAULT_AP_CHANNEL     1
#define DEFAULT_AP_MAX_CONN    8

// Default WiFi STA (Home router)
#define DEFAULT_STA_SSID       STA_SSID
#define DEFAULT_STA_PASS       STA_PASS

// Default Admin account
#define DEFAULT_ADMIN_USER     ADMIN_USER
#define DEFAULT_ADMIN_PASS     ADMIN_PASS
#define DEFAULT_ADMIN_NAME     "Administrator"

// Default Family accounts (can be modified/deleted by admin in UI)
#define DEFAULT_USER1_USER     USER1_USER
#define DEFAULT_USER1_PASS     USER1_PASS
#define DEFAULT_USER1_NAME     USER1_NAME
#define DEFAULT_USER1_ROOMS    "master_bedroom,living_room,kitchen,balcony,bathroom_1,bathroom_2"

// Hardware GPIO pin assignments (ESP32)
// Built-in LED on most ESP32 boards is GPIO 2
#define PIN_LIGHT_LIVING       2   // GPIO 2 - Built-in LED / Living Room Main
#define PIN_LIGHT_BED1         4   // GPIO 4 - Master Bedroom Light
#define PIN_LIGHT_BED2         16  // GPIO 16 - Bedroom 2 Light
#define PIN_LIGHT_KITCHEN      17  // GPIO 17 - Kitchen Light
#define PIN_LIGHT_BALCONY      18  // GPIO 18 - Balcony Light
#define PIN_DIMMER_LIVING      19  // GPIO 19 - Living Room Dimmer (PWM)
#define PIN_FAN_LIVING         21  // GPIO 21 - Living Room Fan / Relay

// PWM properties for dimmer
#define PWM_CHANNEL            0
#define PWM_FREQ               5000
#define PWM_RESOLUTION         8

// Web Server
#define HTTP_PORT              80
#define WS_PATH                "/ws"
#define MDNS_HOST              "smarthome"

// Token expiration (7 days)
#define SESSION_EXPIRY_MS      (7ULL * 24 * 3600 * 1000)

// Local Voice Assistant / Amazon Alexa Echo Integration
#define ENABLE_ALEXA_LOCAL_CONTROL 1

#endif // SMARTHOME_CONFIG_H
