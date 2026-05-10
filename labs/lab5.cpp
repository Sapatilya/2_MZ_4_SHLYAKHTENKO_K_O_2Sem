#include <iostream>
#include <string>

struct Student {
    std::string Fio;
    int vozrast;
    std::string Group; };
void PrintToConsole(int znachenie) {
    std::cout<<znachenie<<std::endl; }
void PrintToConsole(double znachenie) {
    std::cout<<znachenie<<std::endl; }
void PrintToConsole(char znachenie) {
    std::cout<<znachenie<<std::endl; }
void PrintToConsole(const std::string& znachenie) {
    std::cout<<znachenie<<std::endl; }
void PrintToConsole(const int arr[], size_t size) {
    for (size_t i=0;i<size;++i) {
        std::cout<<arr[i]<<"\t";  }
    std::cout<<std::endl; }
template <typename Type, size_t Rows, size_t Cols>
void PrintToConsole(Type (&arr)[Rows][Cols]) {
    for (size_t i=0;i<Rows; ++i) {
        for (size_t j=0; j<Cols;++j) {
            std::cout<<arr[i][j]<<"\t"; }
        std::cout<<std::endl; } }
void PrintToConsole(const Student& student) {
    std::cout<<student.Fio<<"\t"<<student.vozrast<<"\t"<<student.Group<<std::endl; }
int main() {
    int arr[3]={3, 6, 9};
    int arr2D[3][3] = { {1, 3, 4}, {9, 6, 3}, {7, 5, 6} };
    Student student1={"Ivanow Ivan Ivanovich", 18, "IO-2020"};
    PrintToConsole(arr, 3);
    std::cout<<"\n"<<std::endl;
    PrintToConsole(369); PrintToConsole(3.69); PrintToConsole('V'); PrintToConsole("otvet "); PrintToConsole(arr2D); PrintToConsole(student1);
    return 0;
}