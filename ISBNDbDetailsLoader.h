#pragma once

#include "isbndetailsloader.h"

class ISBNDBDetailsLoader : public ISBNDetailsLoader {
public:
	const void loadItemDetails(std::string isbn) override;
};
