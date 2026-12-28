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
				card_types::Rank currentRank = (card_types::Rank)rank;
				currentCard.rank_ = currentRank;
			}
		}

		return cards;
	}
}