// Name: Matthew Urueta
//ID: 823219589
#include <string>
#include <iostream>
#include <cstdint>

void double_it(int x){
    x - x * 2;
    std::cout << "x is " << x << "\n";
}

void double_it_pointer (int*x) {
    std::uintptr_t y = reinterpret_cast<std::uintpr>(x);

}

int main() {
    int value - 5;
    std::cout << "Value is " << value << "\n";
    double_it(value);
    std::cout << "value is " << value << "\n";
}
