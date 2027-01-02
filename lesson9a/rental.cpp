#include <iostream>
#include <limits>

bool readHours(int& hours) {
    constexpr auto all{std::numeric_limits<std::streamsize>::max()};
    while (true) {
        std::cout << "Hours (1-12):\n";
        if (std::cin >> hours) {
            std::cin.ignore(all, '\n');
            if (hours >= 1 && hours <= 12) return true;
            std::cout << "Out of range\n";
        } else {
            if (std::cin.eof()) return false;
            std::cin.clear();
            std::cin.ignore(all, '\n');
            std::cout << "Digits only\n";
        }
    }
}

int main() {
    int hours{0};
    if (readHours(hours)) std::cout << "Price " << hours * 4 << "\n";
}
