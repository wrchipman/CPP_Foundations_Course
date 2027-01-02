#include <iostream>
#include <limits>
#include <string>

int main() {
    int kilometers{};
    std::string trail{};
    std::string note{};

    std::cout << "Kilometers: ";
    std::cin >> kilometers;
    // Only the >> read leaves a newline behind. getline removes its own,
    // so the second getline needs no ignore.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Trail name: ";
    std::getline(std::cin, trail);
    std::cout << "Note: ";
    std::getline(std::cin, note);

    std::cout << "\nDistance: " << kilometers << " km\n";
    std::cout << "Trail: " << trail << "\n";
    std::cout << "Note: " << note << "\n";
    return 0;
}
