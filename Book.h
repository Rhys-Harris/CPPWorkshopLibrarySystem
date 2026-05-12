#pragma once

#include <vector>

#include "Item.h"

class Book : public Item {
private:
	std::string _author;
	std::string _genre;

public:
	Book(
			const bool isNewRelease,
			std::string registrationCode,
			std::string title,
			const int year,
			std::string author,
			std::string genre);
	~Book();
};

