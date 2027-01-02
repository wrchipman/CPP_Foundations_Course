// REFERENCE SOLUTION (instructor only)
#include <iostream>

int main() {
    constexpr double hourlyRate{7.5};
    int typedBikes{};
    int typedHours{};
    std::cout << "Bikes? ";
    std::cin >> typedBikes;
    std::cout << "Hours? ";
    std::cin >> typedHours;
    const int bikes{typedBikes};
    const int hours{typedHours};
    const double total{hourlyRate * bikes * hours};
    std::cout << bikes << " bikes for " << hours << " hours\n";
    std::cout << "Total: " << total << "\n";
    return 0;
}
