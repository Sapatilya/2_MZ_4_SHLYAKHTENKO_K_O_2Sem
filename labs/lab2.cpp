#include <iostream>
#include <cmath>

int main() {
    double amount, years, percent;
    std::cout <<"Enter loan amout, repayment period and interest rate ";
    std::cin >> amount >> years >> percent;

    double ppm = percent/100/12;
    double mp = amount*(ppm*pow(1+ppm,years*12))/(pow(1+ppm, years*12)-1);
    double ta = mp*12*years;
    double overpayment = ta-amount;
    std::cout << "Monthly payment = " << mp << " Total amout = " << ta << " Overpayment on loan = " << overpayment << std::endl;
    return 0;
}