#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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

  // shuffle cards
  Card remaining_cards[32];
  memcpy(remaining_cards, all_cards, sizeof(all_cards));

  for (int i = 0; i < 32; i++) {
    int index = rand() % (32 - i);
    Card card = remaining_cards[index];

    if (i < 2) {
      skat[i] = card;
    } else if (i < 10 + 2) {
      player1.hand[i - 2] = card;
    } else if (i < 20 + 2) {
      player2.hand[i - 10 - 2] = card;
    } else {
      player3.hand[i - 20 - 3] = card;
    }

    for (int j = index; j < 32; j++) {
      remaining_cards[j] = remaining_cards[j + 1];
    }
  }

  printf("Skat:\n  %d %d\n  %d %d\n", skat[0].color, skat[0].type,
         skat[1].color, skat[1].type);
  printf("\nPlayer1: \n");
  for (int i = 0; i < 10; i++) {
    printf("  %d %d\n", player1.hand[i].color, player1.hand[i].type);
  }
  printf("\nPlayer2: \n");
  for (int i = 0; i < 10; i++) {
    printf("  %d %d\n", player2.hand[i].color, player2.hand[i].type);
  }
  printf("\nPlayer3: \n");
  for (int i = 0; i < 10; i++) {
    printf("  %d %d\n", player3.hand[i].color, player3.hand[i].type);
  }
}

int main(int argc, char *argv[]) {
  init();

  printf("hello i am skat-engine, the ultimate skat engine!");
}
