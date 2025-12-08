#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// #include "types.h"
#include "globals.h"

int get_points_for_card(Card card) {
  switch (card.type) {
  case CARD_JACK:
    return 2;

  case CARD_QUEEN:
    return 2;

  case CARD_KING:
    return 4;

  case CARD_10:
    return 10;

  case CARD_ACE:
    return 11;

  default:
    return 0;
  }
}

void init() {
  // initialize random seed
  srand(time(NULL));

  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < CARD_ACE; j++) {
      Card card;
      card.color = i;
      card.type = j + 1; // because 0 is CARD_UNDEFINED
      all_cards[j + i * CARD_ACE] = card;
    }
  }
}

int main(int argc, char *argv[]) {
  init();

  printf("hello i am skat-engine, the ultimate skat engine!");
}
