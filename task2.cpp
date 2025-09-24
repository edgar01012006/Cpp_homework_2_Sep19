#include <iostream>

void sum(int& a, int& b, int& res) {
    res = a + b;
}

int main() {
    int a = 10;
    int b = 20;
    int res = 0;
    sum(a, b, res);
    std::cout << "res = " << res << std::endl;
}
