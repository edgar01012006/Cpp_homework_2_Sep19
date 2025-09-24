#include <iostream>
#include <string>

int main() {
    int& a; // error;
    std::string& b = "xyxxz"; // error
    const std::string& c = "xyxxz"; // ok
    int& d = 5 + 6; // error
    const int& e = 5 + 7; //ok
}
