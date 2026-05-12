#pragma once

#include <vector>

#include "Item.h"

class Magazine : public Item {
private:
	std::vector<std::string> _editors;

public:
	Magazine(
			const bool isNewRelease,
			std::string registrationCode,
			std::string title,
			const int year,
			std::vector<std::string> _editors);
	~Magazine();
};

