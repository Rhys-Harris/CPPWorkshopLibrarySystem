#pragma once

#include "Patron.h"

class Hold {
private:
	bool _urgent;
	Date _date;
	Patron *_user;
	Item *_item;

public:
	Hold(const bool urgent, const Date date, const Patron *user, const Item item);
	~Hold();
};
