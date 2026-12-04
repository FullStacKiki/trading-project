#include "settings.h"
#include "types.h"
#include <stdio.h>

void credit() { printf("===== CREDIT ====="); }

void clear_screen() { printf("\033[2J\033[H"); }
void inside_menu(Settings *TradeSettings) {
  b8 menu = true;
  while (menu) {
    clear_screen();
    u8 back = 0;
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
    printf("  [3] Set Day\n");
    printf("  [4] Toggle Fair Value\n");
    printf("  [5] Main Menu\n");
    printf("Select one of the options above: ");
    scanf(" %c", &option);
    if (option == '1') {
      printf("insider> Set starting cash: ");
      scanf("%f", &TradeSettings->Cash);
      printf("Press any key to go back");
      scanf(" %c", &back);
    } else if (option == '2') {
      printf("insider> Set bots number: ");
      scanf("%d", &TradeSettings->Bot);
      printf("Press any key to go back");
      scanf(" %c", &back);
    } else if (option == '3') {
      printf("insider> Set starting day: ");
      scanf("%d", &TradeSettings->Day);
      printf("Press any key to go back");
      scanf(" %c", &back);
    } else if (option == '4') {
      printf("insider> Press [1] to enable Fair Values and [0] to remove it: ");
      i32 temp;
      if (scanf("%d", &temp) > 0) {
        TradeSettings->Fair_value = temp;
      } else {
        TradeSettings->Fair_value = temp;
      }
      printf("Press any key to go back");
      scanf(" %c", &back);
    } else if (option == '5') {
      menu = false;
    }
  }
}

void game(Settings *TradeSettings) { printf("Hellow!\n"); }
