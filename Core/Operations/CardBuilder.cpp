#include "CardBuilder.h"
#include "../Card.h"
#include "../CardTypes.h"
#include <vector>


namespace card_builder {
	std::vector<Card> generateCards() {
		std::vector<Card> cards;

		for (int suit = card_types::SPADES; suit < card_types::CLUBS; suit++) {
			Card currentCard;

			for (int rank = card_types::ONE; rank < card_types::KING; rank++) {
				currentCard.rank_ = card_types::Rank[rank]; // TODO: Find a way to assign the enum directly to the card.
			}
		}

		return cards;
	}
}