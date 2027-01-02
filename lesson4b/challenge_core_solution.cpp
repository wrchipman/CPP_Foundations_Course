// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

void describe(const std::string& sign) {
    std::size_t colon{sign.find(": ")};
    if (colon == std::string::npos) {
        std::cout << "Unreadable sign\n";
        return;
    }
    std::cout << "Name: " << sign.substr(0, colon) << "\n";
    std::cout << "Distance: " << sign.substr(colon + 2) << "\n";
}

int main() {
    describe("Ridge Loop: 7 km");
    describe("Trail closed");
    return 0;
}
