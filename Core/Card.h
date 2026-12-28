#pragma once
#include <string>;
#include "CardTypes.h"

struct Card {
public:
	card_types::Suit suit_;
	card_types::Rank rank_;
	int value_;
	bool isVisible_;
};