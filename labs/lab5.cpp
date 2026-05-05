#include <iostream>
#include <string>

struct Student {
    std::string Fio;
    int Age;
    std::string Group;
};
void PrintToConsole(int val) {
    std::cout << val << std::endl;
}
void PrintToConsole(double val) {
    std::cout << val << std::endl;
}
void PrintToConsole(char val) {
    std::cout << val << std::endl;
}
void PrintToConsole(const std::string& val) {
    std::cout << val << std::endl;
}
void PrintToConsole(const int arr[], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        std::cout << arr[i] << "\t"; 
    }
    std::cout << std::endl;
}
template <typename Type, size_t Rows, size_t Cols>
void PrintToConsole(Type (&arr)[Rows][Cols]) {
    for (size_t i = 0; i < Rows; ++i) {
        for (size_t j = 0; j < Cols; ++j) {
            std::cout << arr[i][j] << "\t";
        }
        std::cout << std::endl;
    }
}
void PrintToConsole(const Student& student) {
    std::cout << student.Fio << "\t" << student.Age << "\t" << student.Group << std::endl;
}

int main() {
    PrintToConsole(228);
    PrintToConsole(2.28);
    PrintToConsole('Z');
    PrintToConsole("dat was rough p_p");
    int arr[3] = {2, 8, 2};
    int arr2D[3][3] = {
        {2, 2, 8}, {2, 8, 2}, {8, 2, 8}
    };
    Student student1 = {"Ivanow Ivan Ivanovich", 18, "IO-2020"};
    PrintToConsole(arr, 3);
    std::cout << "\n" << std::endl;
    PrintToConsole(arr2D);
    PrintToConsole(student1);
    return 0;
}