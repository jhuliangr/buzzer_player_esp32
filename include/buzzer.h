#pragma once

enum class Note
{
  C,
  Csharp,
  D,
  Dsharp,
  E,
  F,
  Fsharp,
  G,
  Gsharp,
  A,
  Asharp,
  B,
  C5,
  Silence
};

enum class Figure
{
  sixteenthNote = 111,
  eighthNote = 222,
  quarterNote = 444,
  halfNote = 888
};

struct MelodyNote
{
  Note note;
  Figure figure;
};

void buzzer_play();
