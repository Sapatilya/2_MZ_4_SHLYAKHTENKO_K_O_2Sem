#include "labs.h"
#include <cmath>
#include <string>
#include <vector>

void lab3(std::ostream& out, int first, int last) {
    std::vector<int> range;
    if (first <= last) {
        for (int i = first; i <= last; i++) 
            range.push_back(i);
    } else {
        for (int i =first; i >= last; i--) 
            range.push_back(i);
    }
    int oddcount = 0;
    int evencount = 0;
    std::string oddnum = "Odd numbers: ";
    std::string evennum = "Even numbers: ";
    for (int num : range) {
        if (num % 2 == 0) {
            evencount++;
            evennum += std::to_string(num) + ", ";
        } else {
            oddcount++;
            oddnum += std::to_string(num) + ", ";
        }
    }
    if (evencount > 0) {
        evennum.pop_back();
        evennum.pop_back();
    }
    if (oddcount > 0) {
        oddnum.pop_back();
        oddnum.pop_back();
    }
    out << "Lab 3\n";
    out << "Enter first and last numbers:\n";
    out << first << last << "\n";
    out << "Count of even numbers: " << evencount << "\n";
    if (evencount > 0) out << evennum <<"\n";
    else out << "No even numbers recognised\n";
    out << "Count of odd numbers: " << oddcount << "\n";
    if (oddcount > 0) out << oddnum << "\n";
    else out << "No odd numbers recognised\n";
    out << "\n";
}