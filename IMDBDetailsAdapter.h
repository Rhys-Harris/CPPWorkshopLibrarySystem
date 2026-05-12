#pragma once

#include "isbndetailsloader.h"

class IMDBDetailsAdapter : ISBNDetailsLoader {
public:
	const void loadItemDetails(std::string query) override;
};
