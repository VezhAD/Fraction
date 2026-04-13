#include "Test.hpp"

Test::Test()
{
	this->one = 100;
	this->name = "None";
	std::cout << "I borned!\n\n";
	//this->ptr = new int[this->one];
}

//Test::Test(int one, std::string name)
//{
//	this->one = one;
//	this->name = name;
//}

Test::Test(int one, std::string name, int* data) : one(one), name(name), ptr(data)
{
}

Test::~Test()
{
	std::cout << "I dead!\n\n";
	//delete[] this->ptr;
}

