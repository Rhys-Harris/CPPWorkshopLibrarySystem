#pragma once

#include "Patron.h"

class Bill {
private:
	double _cost;
	Patron *_patron;
	Item *_item;
	Date _dateIssued;

public:
	Bill(const double cost, Patron *patron, Item *item, const Date dateIssued);
	~Bill();
};
