// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <limits>

bool readPieces(int& pieces) {
    constexpr auto all{std::numeric_limits<std::streamsize>::max()};
    while (true) {
        std::cout << "Pieces (1-5):\n";
        if (std::cin >> pieces) {
            std::cin.ignore(all, '\n');
            if (pieces >= 1 && pieces <= 5) return true;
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
    int pieces{0};
    // typed: lots, 9, 2
    if (readPieces(pieces)) {
        std::cout << "Firing " << pieces << "\n";  // Firing 2
    }
}
