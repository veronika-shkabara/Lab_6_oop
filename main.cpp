#include <iostream>
#include "Equation.h"

using namespace std;

int main()
{
    Equation eq;

    eq.setValues(0, 0.8, 0.001);

    double root1 = eq.dichotomy();
    cout << "Dichotomy root: " << root1 << endl;

    double root2 = eq.newton();
    cout << "Newton root: " << root2 << endl;

    return 0;
}