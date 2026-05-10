#include "labs.h"
#include <cmath>

void lab2(std::ostream& out, double amount, double years, double procent) {

    double vmesyac=procent/100/12;
    double plyatej=amount*(vmesyac*pow(1+vmesyac,years*12))/(pow(1+vmesyac, years*12)-1);
    double vsyaSumma=plyatej*12*years;
    double pereplata=vsyaSumma-amount;
    out <<"Lab 2\n";
    out <<"Vvtdite summy, srok oplati i procent \n";
    out <<amount<<years<<procent<<"\n";
    out <<"Plyatej="<< plyatej<<"; "<<"Vsya Summa = "<<vsyaSumma<<"; "<<"Pereplata = "<<pereplata<< "\n\n";
}