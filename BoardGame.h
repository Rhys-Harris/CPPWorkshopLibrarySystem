#pragma once

#include <vector>

#include "Item.h"

class BoardGame : public Item {
private:
	std::vector<std::string> _designers;
	int _numDesigners;
	int _numOfPlayers;
	std::string genre;

public:
	BoardGame(
			const bool isNewRelease,
			std::string registrationCode,
			std::string title,
			const int year,
			std::vector<std::string> designers,
			const int numOfPlayers,
			std::string genre);
	~BoardGame();
};

