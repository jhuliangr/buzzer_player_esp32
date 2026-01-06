#include "controls.h"
#include <Arduino.h>
#include "global_state.h"

const unsigned long DEBOUNCE_TIME = 200;

bool lastPauseButtonState = HIGH;
bool lastNextButtonState = HIGH;

unsigned long lastPauseTime = 0;
unsigned long lastNextTime = 0;

void nextSong()
{
  position = 0;
  current_song_index = (current_song_index + 1) % songs_length;
  current_song = &songs[current_song_index];
}

void control()
{
  bool pauseState = digitalRead(BTN_PIN);
  bool nextState = digitalRead(BTN_NEXT);
  unsigned long now = millis();

  // NEXT song button
  if (lastNextButtonState == HIGH && nextState == LOW)
  {
    if (now - lastNextTime > DEBOUNCE_TIME)
    {
      nextSong();
      lastNextTime = now;
    }
  }

  // PLAY / PAUSE button
  if (lastPauseButtonState == HIGH && pauseState == LOW)
  {
    if (now - lastPauseTime > DEBOUNCE_TIME)
    {
      play = !play;
      lastPauseTime = now;
    }
  }

  lastNextButtonState = nextState;
  lastPauseButtonState = pauseState;
}
