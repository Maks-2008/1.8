#include "Calculator.h"

Fraction Calculator::Add(const Fraction& a, const Fraction& b)
{
    operation.setResult(a.Add(b));
    return operation.getResult();
}

Fraction Calculator::Subtract(const Fraction& a, const Fraction& b)
{
    operation.setResult(a.Subtract(b));
    return operation.getResult();
}

Fraction Calculator::Multiply(const Fraction& a, const Fraction& b)
{
    operation.setResult(a.Multiply(b));
    return operation.getResult();
}

bool Calculator::Equal(const Fraction& a, const Fraction& b)
{
    return a.IsEqual(b);
}

bool Calculator::Greater(const Fraction& a, const Fraction& b)
{
    return a.IsGreater(b);
}

bool Calculator::Less(const Fraction& a, const Fraction& b)
{
    return a.IsLess(b);
}