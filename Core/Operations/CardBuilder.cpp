#include "CardBuilder.h"
#include "../Card.h"
#include "../CardTypes.h"
#include <vector>


namespace card_builder {
	std::vector<Card> generateCards() {
		std::vector<Card> cards;

		for (int suit = card_types::Suit::SPADES; suit < card_types::Suit::CLUBS + 1; suit++) {
			Card currentCard;

			for (int rank = card_types::Rank::ACE; rank <= card_types::Rank::KING; rank++) {

				card_types::Suit currentSuit = (card_types::Suit)suit;
				card_types::Rank currentRank = (card_types::Rank)rank;

				if (suit == card_types::Suit::HEARTS || suit == card_types::Suit::DIAMONDS) {
					currentCard.color_ = card_types::Color::Red;
				}
				else {
					currentCard.color_ = card_types::Color::Black;
				}

				currentCard.suit_ = currentSuit;
				currentCard.rank_ = currentRank;

				cards.push_back(currentCard);
			}
		}

		return cards;
	}
}