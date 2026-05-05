#include <iostream>
#include <cmath>
#include <string>
#include <vector>

int main() {
    int first, last;
    std::cout << "Enter first and last numbers ";
    std::cin >> first >> last;
    std::vector<int> range;
    if (first <= last) {
        for (int i = first; i <= last; i++) {
            range.push_back(i);
        }
    } else {
        for (int i =first; i >= last; i--) {
            range.push_back(i);
        }
    }
    /*std::string output = "Range: ";
    for (int i = 0; i < range.size(); i++) {
            output += std::to_string(range[i]);
            if (i < range.size() - 1) {
                output +=", ";
        }
    }
    std::cout << output << std::endl;
    */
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
    std::cout << "Count of even numbers: " << evencount << std::endl;
    if (evencount > 0) {
        std::cout << evennum << std::endl;
    } else {
        std::cout << "No even numbers recognised";
    }
    std::cout << "Count of odd numbers: " << oddcount << std::endl;
    if (oddcount > 0) {
        std::cout << oddnum << std::endl;
    } else {
        std::cout << "No odd numbers recognised" << std::endl;
    }
    
    return 0;
    
}