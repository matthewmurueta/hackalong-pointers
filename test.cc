// Name: Matthew Urueta
//ID: 823219589
#include <string>
#include <iostream>
#include <cstdint>

void double_it(int& x){
    std::cout << "x is " << x << "\n";
}

void double_it_pointer (int* x) {
    std::uintptr_t y = reinterpret_cast<std::uintptr_t>(x);
    *x - *x * 2;
    std::cout << "x is " << *x << "\n";
}

int main() {
    int value [] = {5, 7, 13, 19, 23};
    std::cout << "value is " << value[1] << "\n";
    double_it_pointer(value);
    std::cout << "value is " << value[1] << "\n";
}
