#include "Fraction.h"
#include <iostream>
#include <sstream>
#include <cmath>

using namespace std;

// Конструктори
Fraction::Fraction()
{
    integerPart = 0;
    fractionalPart = 0;
}

Fraction::Fraction(long integer, unsigned short fraction)
{
    Init(integer, fraction);
}

Fraction::Fraction(const Fraction& other)
{
    integerPart = other.integerPart;
    fractionalPart = other.fractionalPart;
}

// Методи доступу
long Fraction::getIntegerPart() const
{
    return integerPart;
}

unsigned short Fraction::getFractionalPart() const
{
    return fractionalPart;
}

void Fraction::setIntegerPart(long value)
{
    integerPart = value;
}

void Fraction::setFractionalPart(unsigned short value)
{
    fractionalPart = value;
}

// Ініціалізація
void Fraction::Init(long integer, unsigned short fraction)
{
    integerPart = integer;
    fractionalPart = fraction;
}

// Ввід
void Fraction::Read()
{
    long integer;
    unsigned short fraction;

    cout << "Integer part: ";
    cin >> integer;

    cout << "Fractional part: ";
    cin >> fraction;

    Init(integer, fraction);
}

// Вивід
void Fraction::Display() const
{
    cout << toString() << endl;
}

// Перетворення в рядок
string Fraction::toString() const
{
    stringstream sout;
    sout << integerPart << "." << fractionalPart;
    return sout.str();
}

// Перетворення в double
double Fraction::toDouble() const
{
    double sign = (integerPart < 0) ? -1.0 : 1.0;

    return integerPart + sign * (fractionalPart / 100.0);
}

// Додавання
Fraction Fraction::Add(const Fraction& other) const
{
    double result = toDouble() + other.toDouble();

    long integer = (long)result;
    unsigned short fraction =
        (unsigned short)(abs(result - integer) * 100);

    return Fraction(integer, fraction);
}

// Віднімання
Fraction Fraction::Subtract(const Fraction& other) const
{
    double result = toDouble() - other.toDouble();

    long integer = (long)result;
    unsigned short fraction =
        (unsigned short)(abs(result - integer) * 100);

    return Fraction(integer, fraction);
}

// Множення
Fraction Fraction::Multiply(const Fraction& other) const
{
    double result = toDouble() * other.toDouble();

    long integer = (long)result;
    unsigned short fraction =
        (unsigned short)(abs(result - integer) * 100);

    return Fraction(integer, fraction);
}

// Порівняння
bool Fraction::IsEqual(const Fraction& other) const
{
    return toDouble() == other.toDouble();
}

bool Fraction::IsGreater(const Fraction& other) const
{
    return toDouble() > other.toDouble();
}

bool Fraction::IsLess(const Fraction& other) const
{
    return toDouble() < other.toDouble();
}