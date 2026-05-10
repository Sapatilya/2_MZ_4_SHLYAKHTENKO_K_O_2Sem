#include "labs.h"
#include <fstream>
#include <iostream>
#include <string>

int main() {
    double a, b, c;
    std::cout << "Vvedite a, b, c: ";
    std::cin >> a >> b >> c;
    double amount, years, procent;
    std::cout <<"Vvtdite summy, srok oplati i procent ";
    std::cin >> amount >> years >> procent;
    int first, last;
    std::cout << "Pervoe i poslednee chislo ";
    std::cin >> first >> last;
    std::ofstream file("lab4.txt");
    if (!file) {
        std::cerr << "Ne chitaemo \n";
        return 1; }
lab1(file, a, b, c);
lab2(file, amount, years, procent);
lab3(file, first, last);
file.close(); 
std::ifstream infile("lab4.txt");
if (!infile) {
    std::cerr << "Ne chitaemo\n";
    return 1; }
std::cout << "\n Tekst iz lab4.txt\n";
std::string line;
while (std::getline(infile, line)) {
    std::cout << line << '\n'; }
infile.close();
return 0;
}