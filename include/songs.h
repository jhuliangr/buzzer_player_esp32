#pragma once
#include "buzzer.h"

struct Song
{
  MelodyNote *melody;
  int length;
  const char *name;
};

extern Song songs[];
extern int songs_length;