#include "Equation.h"
#include <cmath>
#include <iostream>

using namespace std;

Equation::Equation()
{
    a = 0;
    b = 0;
    eps = 0.001;

    f = [](double x) {
        return tan(x) - (pow(tan(x), 3) + 1) / 3 + 0.2 * pow(tan(x), 5);
    };

    df = [this](double x) {
        double dx = 1e-6;
        return (f(x + dx) - f(x)) / dx;
    };
}

void Equation::setValues(double a1, double b1, double e)
{
    a = a1;
    b = b1;
    eps = e;
}

double Equation::dichotomy()
{
    if (f(a) * f(b) > 0)
    {
        cout << "Немає кореня на проміжку\n";
        return 0;
    }

    double left = a, right = b, mid;

    while ((right - left) > eps)
    {
        mid = (left + right) / 2;

        if (f(left) * f(mid) < 0)
            right = mid;
        else
            left = mid;
    }

    return (left + right) / 2;
}

double Equation::newton()
{
    double x = (a + b) / 2;

    while (true)
    {
        double d = df(x);

        if (fabs(d) < 1e-6)
        {
            cout << "Помилка: ділення на 0\n";
            return x;
        }

        double x1 = x - f(x) / d;

        if (fabs(x1 - x) < eps)
            return x1;

        x = x1;
    }
}