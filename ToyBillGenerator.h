#pragma once

#include "BillGenerator.h"
#include "Toy.h"

class ToyBillGenerator : BillGenerator {
public:
	const void generateBill(Item *toy, Date startDate, Date endDate) override;
};
