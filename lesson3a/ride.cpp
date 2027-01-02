#include <iostream>

int main() {
    int height{};
    char withAdult{};
    std::cout << "Height in cm? ";
    std::cin >> height;
    std::cout << "Adult with you (y/n)? ";
    std::cin >> withAdult;
    if (height >= 140) {
        std::cout << "Ride\n";
    } else if (height >= 120 && withAdult == 'y') {
        std::cout << "Ride with your adult\n";
    } else {
        std::cout << "Not yet\n";
    }
    return 0;
}
