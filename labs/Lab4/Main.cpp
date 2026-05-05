#include "labs.h"
#include <fstream>
#include <iostream>
#include <string>

int main() {
    double a, b, c;
    std::cout << "Enter a, b, c: ";
    std::cin >> a >> b >> c;

    double amount, years, percent;
    std::cout <<"Enter loan amout, repayment period and interest rate ";
    std::cin >> amount >> years >> percent;

    int first, last;
    std::cout << "Enter first and last numbers ";
    std::cin >> first >> last;

    std::ofstream file("lab4.txt");
    if (!file) {
        std::cerr << "Unable to create file\n";
        return 1;
    }
lab1(file, a, b, c);
lab2(file, amount, years, percent);
lab3(file, first, last);
file.close();

std::ifstream infile("lab4.txt");
if (!infile) {
    std::cerr << "Unable to read file\n";
    return 1;
}
std::cout << "\n Content from lab4.txt\n";
std::string line;
while (std::getline(infile, line)) {
    std::cout << line << '\n';
}
infile.close();
return 0;
}