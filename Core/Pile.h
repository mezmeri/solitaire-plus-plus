#pragma once
#include "Card.h"
#include <stack>
#include <vector>
#include <optional>

class Pile {
private:
	std::vector<Card> cards_;

public:
	void addCard(const Card& card);

	void addCards(const std::vector<Card> cardsToAdd);

	void moveCardToOtherPile(const Card cardToBeMoved, const Pile pileToMoveTo);

	void moveCardsToOtherPile(const std::vector<Card> cardsToBeMoved, const Pile pileToMoveTo);
};