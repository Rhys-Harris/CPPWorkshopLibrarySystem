#pragma once

#include <vector>
#include <string>

#include "Loan.h"
#include "Item.h"

class Patron {
private:
	std::string _name;
	std::string _email;
	std::string _phoneNumber;
	std::vector<Loan*> _loans;

public:
	Patron(std::string name, std::string email, std::string phoneNumber);
	~Patron();

	Loan borrowItem(Item *item);
};
