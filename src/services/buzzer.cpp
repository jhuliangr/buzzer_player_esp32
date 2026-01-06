#include "buzzer.h"
#include <map>
#include <Arduino.h>
#include "global_state.h"

constexpr uint8_t BUZZER_CHANNEL = 0;
constexpr uint8_t BUZZER_RESOLUTION = 8;

static unsigned long noteStartTime = 0;
static uint16_t currentDuration = 0;
static bool notePlaying = false;

std::map<Note, double> notes = {
    {Note::C, 261.63},
    {Note::Csharp, 277.18},
    {Note::D, 293.66},
    {Note::Dsharp, 311.13},
    {Note::E, 329.63},
    {Note::F, 349.23},
    {Note::Fsharp, 369.99},
    {Note::G, 392.00},
    {Note::Gsharp, 415.30},
    {Note::A, 440.00},
    {Note::Asharp, 466.16},
    {Note::B, 493.88},
    {Note::C5, 523.25},
    {Note::Silence, 0}};

bool alternate = false;

void buzzer_stop()
{
  ledcWriteTone(BUZZER_CHANNEL, 0);
}

void buzzer_play()
{
  if (!play)
  {
    buzzer_stop();
    return;
  }

  unsigned long now = millis();

  if (!notePlaying)
  {
    const MelodyNote &note = current_song->melody[position];

    double freq = notes[note.note];
    currentDuration = static_cast<uint16_t>(note.figure);
    noteStartTime = now;
    notePlaying = true;

    ledcWriteTone(BUZZER_CHANNEL, freq);

    digitalWrite(alternate ? GREEN_LED_PIN : YELLOW_LED_PIN, HIGH);
    digitalWrite(alternate ? YELLOW_LED_PIN : GREEN_LED_PIN, LOW);
    alternate = !alternate;
  }
  if (notePlaying && (now - noteStartTime >= currentDuration))
  {
    buzzer_stop();
    notePlaying = false;

    position < current_song->length - 1
        ? position++
        : position = 0;
  }
}