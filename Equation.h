#ifndef EQUATION_H
#define EQUATION_H

#include <functional>
using namespace std;

class Equation {
private:
    double a, b;
    double eps;

    function<double(double)> f;   
    function<double(double)> df;  

public:
    Equation();

    void setValues(double a, double b, double eps);

    double dichotomy();
    double newton();
};

#endif