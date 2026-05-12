#pragma once

#include "Item.h"
#include "Date.h"

class BillGenerator {
public:
	virtual const void generateBill(Item *item, const Date startDate, const Date endDate) = 0;
};
