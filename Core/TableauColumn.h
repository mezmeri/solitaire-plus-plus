#pragma once
#include "TableauColumn.h"
#include "Pile.h"
#include <vector>

struct TableauColumn {
public:
	std::vector<Pile> cards;
};