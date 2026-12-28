#include "Card.h";
#include <stack>;
#include <vector>;
#include <cstdlib>;

/// <summary>
/// The building block and container for all the cards in the game. From here the cards will be the dealt to the table and to the stock pile.
/// </summary>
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

	// Shuffling cards begins here..
	std::stack<Card> shuffleDeck(Deck& deck) {
		int deckSize = deck.cards.size() - 1;
		// Converting the stack to a vector to allow index access.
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

		// Converting it back to a stack — because we need to prevent index access :)
		std::stack<Card> resultDeck;
		for (Card card : deckToBeShuffled) {
			resultDeck.push(card);
		}

		return resultDeck;
	}
};
