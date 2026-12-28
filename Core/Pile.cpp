#include "Pile.h"
#include "Card.h"
#include <stack>
#include <vector>
#include <optional>

class Pile {
private:
	std::stack<Card> cards_;

public:
	std::optional<Card> getVisibleCard() {
		if (!cards_.empty()) {
			return cards_.top();
		}

		return std::nullopt;
	}

	void addCard(const Card& card) {
		cards_.push(card);
	}

	void addCards(const std::vector<Card> cardsToAdd) {
		for (int i = 0; i < cardsToAdd.size(); i++) {
			cards_.push(cardsToAdd[i]);
		}
	}
};