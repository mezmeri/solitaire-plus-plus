#pragma once
#include "Deck.h"
#include "Pile.h"
#include "TableauColumn.h"
#include <vector>

class Board {
private:
	std::vector<TableauColumn> columns_;
	std::vector<Pile> foundations_;
	Pile stack_;
};