// REFERENCE SOLUTION (instructor only)
#include <iostream>

int main() {
    int age{};
    int swimmers{0};
    int cash{0};

    std::cout << "Age? ";
    std::cin >> age;
    while (age != 0) {
        ++swimmers;
        if (age < 12) {
            cash += 3;
        } else {
            cash += 5;
        }
        std::cout << "Age? ";
        std::cin >> age;
    }
    std::cout << "Swimmers: " << swimmers << ", cash: " << cash << "\n";
    return 0;
}
