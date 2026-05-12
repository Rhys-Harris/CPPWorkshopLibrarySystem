#pragma once

#include <vector>
#include <string>

class Librarian {
private:
	std::string _name;
	int _age;
	std::string _expertise;

public:
	Librarian(std::string name, const int age, std::string expertise);
	~Librarian();
};
