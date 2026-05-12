#pragma once

#include <vector>
#include <string>

typedef int duration;

class Subscriber;

class Item {
private:
		bool _isNewRelease;
		std::string _registrationCode;
		std::string _title;
		int _year;
		duration _loanTime;
		bool _state;
		std::vector<Subscriber*> _subscribers;

public:
		Item(
				const bool isNewRelease,
				std::string registrationCode,
				std::string title,
				const int year);
		~Item();

		void ChangeState(const bool state);
		void AddSubscriber(Subscriber* subscriber);
};
