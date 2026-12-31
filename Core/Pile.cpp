#include "Card.h"
#include <stack>
#include <vector>
#include <optional>

class Pile {
private:
	std::vector<Card> cards_;

public:
	void addCard(const Card& card) {
		cards_.push_back(card);
	}

	void addCards(const std::vector<Card> cardsToAdd) {
		cards_.insert(cards_.end(), cardsToAdd.begin(), cardsToAdd.end());
	}

	void moveCardToOtherPile(const Card cardToBeMoved, const Pile pileToMoveTo) {
		if (!cards_.empty()) {
			cards_.erase(cards_.end() - 1);
		}
	}

	void moveCardsToOtherPile(const std::vector<Card> cardsToBeMoved, const Pile pileToMoveTo) {
		// Not implemented yet
	}
};