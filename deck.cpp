#include "Card.h";
#include <stack>;
#include <vector>;
#include <cstdlib>;

class Deck {
private:
	std::stack<Card> cards;

public:
	void add(Card& card) {
		cards.push(card);
	}

	Card take() {
		return cards.top();
	}

	Card take(int amount) {
		std::stack<Card> tmpDeck;
		for (int i = 0; i < amount; i++) {
			Card tmpCard = cards.top();
			cards.pop();
		}

		return tmpDeck.top();
	}

	// A scrappy ahh fisher-yates shuffle implementation.
	std::stack<Card> shuffleDeck(Deck& deck) {
		int deckSize = deck.cards.size() - 1;
		// First we need to convert the stack to a vector.
		std::vector<Card> deckToBeShuffled;
		for (int i = 0; i < deckSize; i++) {
			Card currentCard = deck.cards.top();
			deckToBeShuffled.push_back(currentCard);
			deck.cards.pop();
		}

		// Doing the actual shuffling here
		int range = 52;
		for (int i = 0; i < deckSize; i++) {
			int randomSeed = rand() % 53;

			Card firstCardToBeShuffled = deckToBeShuffled[range];
			Card secondCardToBeShuffled = deckToBeShuffled[randomSeed];

			deckToBeShuffled[randomSeed] = firstCardToBeShuffled;
			deckToBeShuffled[range] = secondCardToBeShuffled;

			range = range - 1;
		}

		// Converting it back to a stack
		std::stack<Card> resultDeck;
		for (Card card : deckToBeShuffled) {
			resultDeck.push(card);
		}

		return resultDeck;
	}
};
