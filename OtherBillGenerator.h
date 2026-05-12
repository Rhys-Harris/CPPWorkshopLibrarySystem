#pragma once

#include "BillGenerator.h"
#include "Toy.h"

class OtherBillGenerator : BillGenerator {
public:
	const void generateBill(Item *other, const Date startDate, const Date endDate) override;
};
