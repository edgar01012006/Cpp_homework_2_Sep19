#include <iostream>

int add(int, int);
double add(double, double);

int main() {
    std::cout << "sum of ints = " << add(10, 20) << std::endl;
    std::cout << "sum of double = " << add(30.0, 50.0) << std::endl;
}

int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}
