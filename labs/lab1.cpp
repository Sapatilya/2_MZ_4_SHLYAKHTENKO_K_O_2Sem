#include <iostream>
#include <cmath>

int main() {
    double a, b, c;
    std::cout << "Enter a, b, c: ";
    std::cin >> a >> b >> c;
    double p = (a + b + c)/2;
    double S = sqrt(p*(p-a)*(p-b)*(p-c));
    std::cout <<"Area = " << S << std::endl;
    return 0;
}