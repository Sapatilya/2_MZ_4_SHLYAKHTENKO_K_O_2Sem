#include <iostream>
#include <cmath>
#include <string>
#include <vector>

int main() {
    int first, last;
    std::cout<<"Pervoe i poslednee chislo ";
    std::cin>>first>>last;
    std::vector<int>range;
    if (first<=last) {
        for (int i=first;i<=last;i++) {
            range.push_back(i); }
    } else {
        for (int i=first;i>=last;i--) {
            range.push_back(i); } }
    int oddcount=0;
    int evencount=0;
    std::string oddnum="Ne chetnoe: ";
    std::string evennum="Chetnoe: ";
    for (int num : range) {
        if (num%2==0) {
            evencount++;
            evennum += std::to_string(num) + ", "; } else {
            oddcount++;
            oddnum += std::to_string(num) + ", "; } }
    std::cout<<"Kolichestvo ne chetnih: "<<evencount<<std::endl;
    if (evencount>0) {
        std::cout<<evennum<<std::endl; } else {
        std::cout<<"Nety chetnih"; }
    std::cout<<"Kolichestvo nechetnih: "<<oddcount<<std::endl;
    if (oddcount>0) {
        std::cout<<oddnum<<std::endl; } else {
        std::cout<<"Nety nechetnih"<<std::endl;
    }
    return 0;
    
}