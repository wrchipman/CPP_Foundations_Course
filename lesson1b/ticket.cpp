#include <iostream>
#include <string>

int main() {
    std::string destination;
    int passengers{};
    int seat{};
    std::cout << "Destination? ";
    std::cin >> destination;
    std::cout << "Passengers? ";
    std::cin >> passengers;
    std::cout << "Seat? ";
    std::cin >> seat;
    std::cout << "Destination: " << destination << "\n";
    std::cout << "Passengers: " << passengers << "\n";
    std::cout << "Seat: " << seat << "\n";
    return 0;
}
