#include "Deck.h"
#include "Board.h"
#include "Pile.h"
#include "TableauColumn.h"
#include "Operations/CardBuilder.h"
#include <vector>

class Board {
private:
	Deck mainDeck_;
	std::vector<TableauColumn> columns_;
	std::vector<Pile> foundations_;
	Pile stack_;

public:
	void createCards() {

	}
};