#pragma once
class Pile
{
private:
	std::stack<Card> cards_;

public:
	void addCard(const Card& card);
	void addCards(const std::vector<Card> cardsToAdd);
	void removeTopCard();
};

