#pragma once

#include <string>

class ISBNDetailsLoader {
public:
	virtual const void loadItemDetails(std::string isbn) = 0;
};
