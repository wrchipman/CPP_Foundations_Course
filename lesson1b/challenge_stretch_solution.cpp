// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

int main() {
    std::string lastName;
    int nights{};
    int tents{};
    std::cout << "Last name? ";
    std::cin >> lastName;
    std::cout << "Nights and tents? ";
    std::cin >> nights >> tents;
    std::cout << "Welcome, " << lastName << "\n";
    std::cout << "Nights: " << nights << "\n";
    std::cout << "Tents: " << tents << "\n";
    std::cout << "Slip for: " << lastName << "\n";
    return 0;
}
