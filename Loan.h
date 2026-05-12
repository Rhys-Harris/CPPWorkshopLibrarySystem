#pragma once

#include "Item.h"
#include "Date.h"

class Loan {
private:
	Date _startDate;
	Date _endDate;
	Item *_item;

public:
	Loan(const Date startDate, const Date endDate, Item *item);
};
