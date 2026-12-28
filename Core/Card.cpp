#include <string>;
#include "CardTypes.h"

struct Card {
	public:
	card_types::Suit suit;
	card_types::Rank rank;
	int value;
	bool isVisible;
};