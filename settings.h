#ifndef SETTINGS_H
#define SETTINGS_H
#include "types.h"

typedef struct Settings {
  f32 Cash;
  i32 Bot;
  i32 Day;
  b8 Fair_value;
} Settings;

Settings *initializeSettings();
#endif
