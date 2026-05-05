#include "labs.h"
#include <cmath>

void lab1(std::ostream& out, double a, double b, double c) {
    double p = (a + b + c)/2;
    double S = sqrt(p*(p-a)*(p-b)*(p-c));
   
    out << "Lab 1\n";
    out << "Enter a, b, c:\n";
    out << a << b << c << "\n";
    out << "Area: " << S << "\n\n";
}