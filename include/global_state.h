#pragma once
#include <WebServer.h>
#include "songs.h"

#define BUZZER_PIN 17
#define GREEN_LED_PIN 4
#define YELLOW_LED_PIN 2
#define BTN_PIN 21
#define BTN_NEXT 19

extern int play;
extern int position;

extern Song *current_song;
extern int current_song_index;

extern WebServer server;