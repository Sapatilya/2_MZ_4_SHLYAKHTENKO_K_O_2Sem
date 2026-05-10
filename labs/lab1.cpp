#include <iostream>
#include <cmath>

int main() {
    double a, b, c;
    std::cout<<"Vvedite a, b, c: ";
    std::cin>>a>>b>>c;
    double p=(a+b+c)/2;
    double S=sqrt(p*(p-a)*(p-b)*(p-c));
    std::cout<<"Ploschad="<<S<<std::endl;
    return 0;
}