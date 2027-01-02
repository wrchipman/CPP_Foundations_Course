#include <iostream>
#include <limits>

int main() {
    constexpr auto all{std::numeric_limits<std::streamsize>::max()};
    int locker{0};
    while (locker < 1 || locker > 20) {
        std::cout << "Locker:\n";
        if (!(std::cin >> locker)) {
            if (std::cin.eof()) return 0;
            std::cin.clear();
            std::cin.ignore(all, '\n');
        }
    }
    std::cout << "Yours is " << locker << "\n";
}
