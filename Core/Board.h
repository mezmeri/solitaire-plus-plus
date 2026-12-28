#pragma once
#include "Deck.h"
#include "Board.h"
#include "Pile.h"
#include <vector>
#include "TableauColumn.h"

class Board
{
private:
	Deck mainDeck;
	std::vector<TableauColumn> columns_;
	std::vector<Pile> foundations_;
	Pile stack_;

public:
	void createCards() {
		
	}
};

