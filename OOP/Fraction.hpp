#ifndef _FRACTOIN_HPP
#define _FRACTOIN_HPP

#include <iostream>
#include <Windows.h>

class Fraction {
private:
    int num;
    int den;

public:
    Fraction();          
    Fraction(int num, int den);

    Fraction Sum(Fraction other);
    Fraction Sub(Fraction other);
    Fraction Mul(Fraction other);
    Fraction Div(Fraction other);

    void Reduce();
    void print();
    void isEqual(Fraction other);
};
#endif // !_FRACTION_HPP