#include "labs.h"
#include <cmath>
#include <string>
#include <vector>

void lab3(std::ostream& out, int pervoe, int poslednee) {
    std::vector<int> range;
    if (pervoe <= poslednee) {
        for (int i=pervoe;i<=poslednee;i++) 
            range.push_back(i); } else {
        for (int i=pervoe;i>=poslednee;i--) 
            range.push_back(i); }
    int oddcount=0;
    int evencount=0;
    std::string oddnum="Ne chetnie: ";
    std::string evennum="Chetnie: ";
    for (int num : range) {
        if (num % 2==0) {
            evencount++;
            evennum += std::to_string(num) + ", "; } else {
            oddcount++;
            oddnum += std::to_string(num) + ", "; } }
    if (evencount>0) {
        evennum.pop_back();
        evennum.pop_back(); }
    if (oddcount>0) {
        oddnum.pop_back();
        oddnum.pop_back(); }
    out <<"Lab 3\n";
    out <<"Pervoe i poslednee chislo :\n";
    out <<pervoe<<poslednee<<"\n";
    out <<"Kolichestvo ne chetnih: "<<oddcount<<"\n";
    if (oddcount > 0) out<< oddnum<<"\n";
    else out << "Nety nechetnih\n";
    out << "Kolichestvo nechetnih: "<<evencount<<"\n";
    if (evencount > 0) out<<evennum<<"\n";
    else out << "Nety nechetnih\n";
    out << "\n";
}