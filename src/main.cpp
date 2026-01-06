// #include <Arduino.h>
#include "global_state.h"
#include "esp32_config.h"
#include "wifi_config.h"
#include "http_server.h"
#include "controls.h"
#include "buzzer.h"

void setup()
{
  // Serial.begin(9600);
  initEsp32();
  setup_access_point();
  config_http_server();
}

void loop()
{
  server.handleClient();
  control();
  buzzer_play();
}
