#include <iostream>

int cube(int n) {
    return n * n * n;
}

int boxVolume(int side) {
    return cube(side);
}

int main() {
    std::cout << boxVolume(2) << "\n";
    std::cout << cube(3) << "\n";
}
