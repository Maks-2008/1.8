#pragma once
#include <string>
using namespace std;

class Fraction
{
private:
    long integerPart;
    unsigned short fractionalPart;

public:
    // Конструктори
    Fraction();
    Fraction(long integer, unsigned short fraction);
    Fraction(const Fraction& other);

    // Методи доступу
    long getIntegerPart() const;
    unsigned short getFractionalPart() const;

    void setIntegerPart(long value);
    void setFractionalPart(unsigned short value);

    // Основні методи
    void Init(long integer, unsigned short fraction);
    void Read();
    void Display() const;
    string toString() const;

    // Арифметичні операції
    Fraction Add(const Fraction& other) const;
    Fraction Subtract(const Fraction& other) const;
    Fraction Multiply(const Fraction& other) const;

    // Операції порівняння
    bool IsEqual(const Fraction& other) const;
    bool IsGreater(const Fraction& other) const;
    bool IsLess(const Fraction& other) const;

private:
    double toDouble() const;
};