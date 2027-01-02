#include <iostream>

int main() {
    int locker{0};
    while (locker < 1 || locker > 20) {
        std::cout << "Locker:\n";
        std::cin >> locker;
    }
    std::cout << "Yours is " << locker << "\n";
}
