#include <iostream>
#include <cmath>

int main() {
    double amount, years, percent;
    std::cout<<"Vvtdite summy, srok oplati i procent ";
    std::cin>>amount>>years>>percent;
    double vmesyac=percent/100/12;
    double plyatej=amount*(vmesyac*pow(1+vmesyac,years*12))/(pow(1+vmesyac, years*12)-1);
    double vsyaSumma=plyatej*12*years;
    double pereplata=vsyaSumma-amount;
    std::cout<<"Plyatej="<<plyatej<<"Vsya Summa = "<< vsyaSumma<<" Pereplata = "<<pereplata<<std::endl;
    return 0;
}