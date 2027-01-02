// REFERENCE SOLUTION (instructor only)
#include <iostream>

int main() {
    constexpr int boxSize{12};
    constexpr double boxPrice{7.5};
    int cookies{};
    int staff{};
    std::cout << "Cookies? ";
    std::cin >> cookies;
    std::cout << "Staff? ";
    std::cin >> staff;
    const int boxes{cookies / boxSize};
    const int loose{cookies % boxSize};
    std::cout << "Full boxes: " << boxes << "\n";
    std::cout << "Loose: " << loose << "\n";
    std::cout << "Each takes: " << loose / staff << "\n";
    std::cout << "Still left: " << loose % staff << "\n";
    std::cout << "Sales: " << boxes * boxPrice << "\n";
    std::cout << "Boxes per person: "
              << static_cast<double>(boxes) / staff << "\n";
    return 0;
}
