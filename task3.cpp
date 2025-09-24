#include <iostream>

int main() {
    int arr[3] = {1, 2, 3};
    int& ref = arr[0];
    ref = 5;
    for (int i: arr) {
        std::cout << i << ' ';
    }
}
