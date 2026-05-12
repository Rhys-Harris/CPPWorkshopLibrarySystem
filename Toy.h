#pragma once

#include <vector>

#include "Item.h"

class Toy : public Item {
private:
	std::string _material;

public:
	Toy(
			const bool isNewRelease,
			std::string registrationCode,
			std::string title,
			const int year,
			std::string material);
	~Toy();
};

