#pragma once
#include "Fraction.h"

class Calculator
{
private:
    // ¬кладений клас
    class Operation
    {
    public:
        Fraction result;

        void setResult(const Fraction& value)
        {
            result = value;
        }

        Fraction getResult() const
        {
            return result;
        }
    };

    Operation operation;

public:
    Fraction Add(const Fraction& a, const Fraction& b);
    Fraction Subtract(const Fraction& a, const Fraction& b);
    Fraction Multiply(const Fraction& a, const Fraction& b);

    bool Equal(const Fraction& a, const Fraction& b);
    bool Greater(const Fraction& a, const Fraction& b);
    bool Less(const Fraction& a, const Fraction& b);
};