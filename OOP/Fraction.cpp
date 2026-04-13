#include "Fraction.hpp"

Fraction::Fraction() 
{
    num = 0;
    den = 1;
}

Fraction::Fraction(int num, int den) 
{
    this->num = num;
    if (den == 0)
    {
        this->den = 1;
		std::cout << "РќР° РЅРѕР»СЊ РґРµР»РёС‚СЊ РЅРµР»СЊР·СЏ! Р—РЅР°РјРµРЅР°С‚РµР»СЊ Р·Р°РјРµРЅРµРЅ РЅР° 1\n";
    }
    else
    {
        this->den = den;
    }

    Reduce();
}

void Fraction::Reduce() 
{
    int a = num;
    int b = den;
    int min;

    if (a < 0)
    {
        a = -a;
    }
    if (b < 0)
    {
        b = -b;
    }
  
    if (a < b)
    {
        min = a;
    }
    else
    {
        min = b;
    }

    for (int i = min; i > 1; i--) {
        if (num % i == 0 && den % i == 0) {
            num = num / i;
            den = den / i;
            break;
        }
    }
}

// сумма
Fraction Fraction::Sum(Fraction other) 
{
    int n = num * other.den + other.num * den;
    int d = den * other.den;
    return Fraction(n, d);
}

// вычитание
Fraction Fraction::Sub(Fraction other) 
{
    int n = num * other.den - other.num * den;
    int d = den * other.den;
    return Fraction(n, d);
}

// умножение
Fraction Fraction::Mul(Fraction other) 
{
    int n = num * other.num;
    int d = den * other.den;
    return Fraction(n, d);
}

// деление
Fraction Fraction::Div(Fraction other) 
{
    int n = num * other.den;
    int d = den * other.num;
    return Fraction(n, d);
}

void Fraction::print() 
{
    std::cout << num << "/" << den << "\n";
}

void Fraction::isEqual(Fraction other)
{
    Fraction a = *this;
    Fraction b = other;

    a.Reduce();
    b.Reduce();

    if (a.num == b.num && a.den == b.den)
    {
        std::cout << "Дроби равны\n";
    }
    else
    {
        std::cout << "Дроби не равны\n";
    }
}
