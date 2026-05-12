#pragma once

#include "ISBNDetailsLoader.h"

class BoardGameGeekAdapter : public ISBNDetailsLoader {
	const void loadItemDetails(std::string query) override;
};
