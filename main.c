#include "game.h"
#include "settings.h"
#include "types.h"
#include <stdio.h>

const u8 insider_mode[] = "BUYLOW";
void clear_screen() { printf("\033[2J\033[H"); }
/**
 * Implementation of the main menu
 */
i32 main_menu(Settings *TradeSettings) {
  b8 inside = false;
  /**
   * Initializing variables
   */
  u8 choice = 0;
  i32 lenght_counter = 0;
  i32 passwd_index = 0;
  while (1) {
    clear_screen();
    printf("Main Menu\n");
    printf("[1] New Career\n");
    printf("[2] Credits\n");
    if (inside) {
      printf("[3] Insider Mode\n");
      printf("[4] Quit\n");
    } else {
      printf("[3] Quit\n");
    }
    printf("Select one of the options above: ");
    scanf(" %c", &choice);
    if (choice == insider_mode[passwd_index]) {
      passwd_index++;
      lenght_counter++;
    } else {
      passwd_index = 0;
      lenght_counter = 0;
    }
    if (lenght_counter == 6)
      inside = true;
    if (choice == '1') {
      clear_screen();
      game(TradeSettings);
    } else if (choice == '2') {
      clear_screen();
      credit();
    }
    if (inside) {
      if (choice == '3') {
      clear_screen();
        inside_menu(TradeSettings);
      } else if (choice == '4') {
        return 0;
      }
    } else {
      if (choice == '3') {
        return 0;
      }
    }
  }
}

int main() {
  Settings *TradeSettings = initializeSettings();
  main_menu(TradeSettings);
  return 0;
}
