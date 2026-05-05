#include "labs.h"
#include <cmath>

void lab2(std::ostream& out, double amount, double years, double percent) {

    double ppm = percent/100/12;
    double mp = amount*(ppm*pow(1+ppm,years*12))/(pow(1+ppm, years*12)-1);
    double ta = mp*12*years;
    double overpayment = ta-amount;
    
    out << "Lab 2\n";
    out << "Enter loan amout, repayment period and interest rate\n";
    out << amount << years << percent << "\n";
    out << "Monthly payment = " << mp << "; " << "total amount = " << ta << "; " << "overpayment = " << overpayment << "\n\n";
}