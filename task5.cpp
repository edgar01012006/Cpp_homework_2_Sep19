#include <iostream>

int main() {
    int x = 0;
    std::cout << "Enter x = ";
    std::cin >> x;
    int& a = x;
    int& b = x;
    a = 50;
    std::cout << "a = " << a << " b = " << b << std::endl;
}
