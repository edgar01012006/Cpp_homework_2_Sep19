#include <iostream>

int main() {
    int x = 0;
    std::cout << "Enter x ";
    std::cin >> x;
    int y = x;
    int& r = x;
    y = 20;
    r = 30;
    std::cout << "x = " << x << " y = " << y << " r = " << r << std::endl;
}
