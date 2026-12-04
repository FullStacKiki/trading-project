#include "settings.h"
#include "types.h"
#include <stdio.h>

void credit() { printf("===== CREDIT ====="); }

void inside_menu(Settings *TradeSettings) {
  b8 menu = true;
  while (menu) {
    u8 option = 0;
    printf("=========================================\n");
    printf("\t SPREAD  |  INSIDER MENU \n");
    printf("=========================================\n");
    printf("\t Starting cash: %.2f\n", TradeSettings->Cash);
    printf("\t Number of bots: ");
    if (TradeSettings->Bot == 0) {
      printf("random\n");
    } else {
      printf("%d\n", TradeSettings->Bot);
    }
    printf("\t Starting day: %d\n", TradeSettings->Day);
    printf("\t Fair values: ");
    if (TradeSettings->Fair_value) {
      printf("ON\n");
    } else {
      printf("OFF\n");
    }
    printf("=========================================\n");
    printf("  [1] Set Starting Cash\n");
    printf("  [2] Set Bots Number\n");
    printf("  [3] Set Day\n") ;
    printf("  [4] Toggle Fair Value\n");
    printf("  [5] Main Menu\n");
    printf("Select one of the options above: ");
    scanf(" %c", &option);
  }
}

void game(Settings *TradeSettings) { printf("Hellow!\n"); }
