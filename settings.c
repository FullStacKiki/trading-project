#include "settings.h"
#include "types.h"
#include <stdio.h>
#include <stdlib.h>

Settings *initializeSettings() {
  Settings *TradeSettings = malloc(sizeof(Settings));
  TradeSettings->Cash = 10000;
  TradeSettings->Day = 1;
  TradeSettings->Bot = 0;
  TradeSettings->Fair_value = 0;
  return TradeSettings;
}
