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
	void add(Card& card);

	Card take();

	Card take(int amount);
};
