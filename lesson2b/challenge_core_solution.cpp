// REFERENCE SOLUTION (instructor only)
#include <iostream>

int main() {
    constexpr int vanSeats{5};
    int riders{};
    int minutes{};
    std::cout << "Riders? ";
    std::cin >> riders;
    std::cout << "Minutes? ";
    std::cin >> minutes;
    std::cout << "Full vans: " << riders / vanSeats
              << ", left over: " << riders % vanSeats << "\n";
    std::cout << "Length: " << minutes / 60 << "h "
              << minutes % 60 << "m\n";
    const double average{static_cast<double>(minutes) / riders};
    std::cout << "Average minutes per rider: " << average << "\n";
    return 0;
}
