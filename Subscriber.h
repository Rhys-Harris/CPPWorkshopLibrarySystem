#pragma once

#include "Item.h"

class Subscriber {
public:
	const virtual void Notify(Item *item) = 0;
};
