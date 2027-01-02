#include <iostream>

int main() {
    int minutes{};
    int movies{};
    std::cout << "Total minutes? ";
    std::cin >> minutes;
    std::cout << "Movies? ";
    std::cin >> movies;
    std::cout << minutes / 60 << " hours " << minutes % 60 << " minutes\n";
    std::cout << "Average: " << static_cast<double>(minutes) / movies << "\n";
    return 0;
}
