#include <iostream>
#include <string>

int main() {
    std::string lastName{"Ortiz"};
    int nights{3};
    double nightlyPrice{18.5};
    char loop{'B'};
    bool firePermit{true};
    std::cout << "Camper: " << lastName << "\n";
    std::cout << "Nights: " << nights << "\n";
    std::cout << "Price per night: " << nightlyPrice << "\n";
    std::cout << "Loop: " << loop << "\n";
    std::cout << "Fire permit: " << firePermit << "\n";
    return 0;
}
