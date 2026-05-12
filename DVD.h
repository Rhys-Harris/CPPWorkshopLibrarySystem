#pragma once

#include <vector>

#include "Item.h"

class DVD : public Item {
private:
	std::vector<std::string> _directors;
	std::vector<std::string> _actors;
	std::vector<std::string> _genres;

public:
	DVD(
			const bool isNewRelease,
			std::string registrationCode,
			std::string title,
			const int year,
			std::vector<std::string> directors,
			std::vector<std::string> actors,
			std::vector<std::string> genres);
	~DVD();
};

