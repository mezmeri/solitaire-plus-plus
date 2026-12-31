#include <string>;
#include "CardTypes.h"

struct Card {
	public:
	card_types::Suit suit;
	card_types::Rank rank;
	card_types::Color color_;
	int value;
	bool isVisible;
};