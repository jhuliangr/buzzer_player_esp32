#include "esp32_config.h"
#include "global_state.h"
void initEsp32()
{
  ledcSetup(0, 2000, 8); // Canal 0, freq 2000Hz, 8-bit res
  ledcAttachPin(BUZZER_PIN, 0);
  pinMode(GREEN_LED_PIN, OUTPUT);
  pinMode(YELLOW_LED_PIN, OUTPUT);
  pinMode(BTN_PIN, INPUT_PULLUP);
  pinMode(BTN_NEXT, INPUT_PULLUP);
}