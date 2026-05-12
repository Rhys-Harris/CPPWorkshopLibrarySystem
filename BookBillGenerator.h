#pragma once

#include "BillGenerator.h"
#include "Toy.h"

class BookBillGenerator : BillGenerator {
public:
	const void generateBill(Item *book, const Date startDate, const Date endDate) override;
};
