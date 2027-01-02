#include <iostream>
#include <string>

void label(int house, std::string city = "Riverton");
void label(std::string building);

int main() {
    label(12);
    label(12, "Lakeside");
    label("Orchard Hall");
    return 0;
}

void label(int house, std::string city) {
    std::cout << "House " << house << ", " << city << "\n";
}

void label(std::string building) {
    std::cout << "Building " << building << "\n";
}
