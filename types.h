#define DIAMONDS 0
#define HEARTS 1
#define SPADES 2
#define CLUBS 3

#define CARD_UNDEFINED 0
#define CARD_7 1
#define CARD_8 2
#define CARD_9 3
#define CARD_JACK 4
#define CARD_QUEEN 5
#define CARD_KING 6
#define CARD_10 7
#define CARD_ACE 8

// Card
typedef struct {
  // color of the CARD, e.g. DIAMONDS or CLUBS
  char color;

  // card type, e.g. CARD_8 or CARD_QUEEN
  char type;
} Card;

// Trick
typedef struct {
  Card cards[3];

  // who played the first card of this trick
  int first_player;
} Trick;

// Player
typedef struct {
  int id;
  // what cards this player has in hand
  Card hand[10];
  // what tricks this player won
  Trick tricks[10];
} Player;
