#include "Equation.h"
#include <iostream>
#include <cmath>

using namespace std;

Equation::Equation() {
    a = b = c = 0;
    l = r = eps = 0;
}

void Equation::setQuadratic(double a, double b, double c) {
    this->a = a;
    this->b = b;
    this->c = c;
}

void Equation::setBisection(double l, double r, double eps) {
    this->l = l;
    this->r = r;
    this->eps = eps;
}

// ===== QUADRATIC (with lambda) =====
void Equation::solveQuadratic() {

    cout << "\nQuadratic equation: ax^2 + bx + c = 0\n";
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;

    auto solve = [](double a, double b, double c) {

        const double EPS = 1e-12;

        cout << "\nSolution:\n";

        if (fabs(a) < EPS) {
            if (fabs(b) < EPS) {
                if (fabs(c) < EPS)
                    cout << "Infinite solutions\n";
                else
                    cout << "No solutions\n";
            } else {
                double x = -c / b;
                cout << "Linear equation\n";
                cout << "x = " << x << endl;
            }
            return;
        }

        double d = b * b - 4 * a * c;
        cout << "D = " << d << endl;

        if (d > EPS) {
            double x1 = (-b + sqrt(d)) / (2 * a);
            double x2 = (-b - sqrt(d)) / (2 * a);
            cout << "Two roots:\n";
            cout << "x1 = " << x1 << endl;
            cout << "x2 = " << x2 << endl;
        } else if (fabs(d) < EPS) {
            double x = -b / (2 * a);
            cout << "One root:\n";
            cout << "x = " << x << endl;
        } else {
            cout << "No real roots\n";
        }
    };

    solve(a, b, c);
}

// ===== BISECTION (with lambda) =====
void Equation::solveBisection() {

    cout << "\nNonlinear equation (bisection method)\n";

    // function f(x)
    auto f = [](double x) {
        return x * x - 2;
    };

    auto bisection = [&](double l, double r, double eps) {

        if (f(l) * f(r) >= 0) {
            cout << "Invalid interval\n";
            cout << "f(l) = " << f(l) << ", f(r) = " << f(r) << endl;
            return;
        }

        double mid;

        while ((r - l) > eps) {
            mid = (l + r) / 2;

            if (f(mid) == 0) break;

            if (f(l) * f(mid) < 0)
                r = mid;
            else
                l = mid;
        }

        cout << "Root (bisection): " << mid << endl;
    };

    bisection(l, r, eps);
}