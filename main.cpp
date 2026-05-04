#include <iostream>
#include "Equation.h"

using namespace std;

int main() {

    Equation eq;

    double a, b, c;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;

    eq.setQuadratic(a, b, c);

    double l, r, eps;
    cout << "Enter l, r, eps: ";
    cin >> l >> r >> eps;

    eq.setBisection(l, r, eps);

    eq.solveQuadratic();
    eq.solveBisection();

    return 0;
}