#include <iostream>
#include <Windows.h>
#include <string>
#include"Test.hpp"
#include "Fraction.hpp"

/*class Test
{
public:
	Test()
	{

	}
	void PrintSize(int num)
	{
		std::cout << "Size: " << num << std::endl;
	}
	void SetA(int a)
	{
		this->a = a;
	}
	int GetA() const
	{
		return a;
	}
private:
	static const int size = 5;
	int marks[size];
	int a;
};*/

int main() 
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Fraction one(3, 10);
	Fraction two(14, 15);
	Fraction three = one.Sum(two);
	std::cout<< "Сумма: ";
	three.print();
	std::cout << "Разность: ";
	three = one.Sub(two);
	three.print();
	std::cout << "Произведение: ";
	three = one.Mul(two);
	three.print();
	std::cout << "Деление: ";
	three = one.Div(two);
	three.print();

	one = Fraction(1, 2);
	two = Fraction(2, 4);
	one.isEqual(two);

	one = Fraction(1, 3);
	two = Fraction(2, 3);
	one.isEqual(two);

	return 0;
}