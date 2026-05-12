#pragma once

#include <vector>

#include "Hold.h"
#include "Subscriber.h"

class HoldManager : public Subscriber {
private:
	std::vector<Hold*> _holdList;

public:
	HoldManager();
	~HoldManager();

	Hold *nextHold(const Item *item);
	void addHold(Hold *hold);

	const void Notify(Item *item) override;
};
