#include "wifi_config.h"
#include <WiFi.h>

void setup_access_point()
{
  WiFi.mode(WIFI_AP);
  bool apStarted = WiFi.softAP("yeguo", "12341234");
}