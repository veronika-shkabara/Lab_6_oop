#pragma once

class Equation {
private:
    double a, b, c;     // quadratic
    double l, r, eps;   // bisection

public:
    Equation();

    void setQuadratic(double a, double b, double c);
    void setBisection(double l, double r, double eps);

    void solveQuadratic();
    void solveBisection();
};