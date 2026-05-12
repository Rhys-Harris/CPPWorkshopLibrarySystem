#pragma once

#include "BillGenerator.h"
#include "Toy.h"

class BoardGameBillGenerator : BillGenerator {
public:
	const void generateBill(Item *boardGame, const Date startDate, const Date endDate) override;
};
