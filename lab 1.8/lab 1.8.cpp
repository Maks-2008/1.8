#include <iostream>
#include "Fraction.h"
#include "Calculator.h"

using namespace std;

int main()
{
    // Різні способи створення об'єктів
    Fraction a;
    a.Init(10, 25);

    Fraction b(5, 50);

    Fraction c = b;

    // Масив об'єктів
    Fraction arr[2];
    arr[0].Init(1, 10);
    arr[1].Init(2, 20);

    // Виведення
    cout << "Fraction a: ";
    a.Display();

    cout << "Fraction b: ";
    b.Display();

    cout << "Fraction c: ";
    c.Display();

    // Калькулятор
    Calculator calc;

    Fraction sum = calc.Add(a, b);
    Fraction sub = calc.Subtract(a, b);
    Fraction mul = calc.Multiply(a, b);

    cout << "\nAddition: ";
    sum.Display();

    cout << "Subtraction: ";
    sub.Display();

    cout << "Multiplication: ";
    mul.Display();

    // Порівняння
    cout << "\nComparisons:\n";

    if (calc.Equal(a, b))
        cout << "a == b\n";
    else
        cout << "a != b\n";

    if (calc.Greater(a, b))
        cout << "a > b\n";

    if (calc.Less(a, b))
        cout << "a < b\n";

    // Ввід з клавіатури
    Fraction userFraction;

    cout << "\nEnter fraction:\n";
    userFraction.Read();

    cout << "You entered: ";
    userFraction.Display();

    return 0;
}