#pragma once

#include <string>
#include <vector>

#include "Bill.h"
#include "HoldManager.h"
#include "Item.h"
#include "Loan.h"
#include "Patron.h"

class Catalogue {
private:
	std::vector<Item*> _itemList;
	HoldManager _holdManager;

public:
	Catalogue();
	~Catalogue();

	void Search(std::string name);
	Bill generateBill(Loan *loan, Patron *patron);
};
