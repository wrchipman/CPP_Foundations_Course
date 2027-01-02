// REFERENCE SOLUTION (instructor only)
#include <cstring>
#include <iostream>
#include <string>

struct Sign {
    char* text{nullptr};
};

void setPlate(Sign& sign, const std::string& plate) {
    const int size{8};
    delete[] sign.text;
    sign.text = new char[size]{};
    std::strncpy(sign.text, plate.c_str(), size - 1);
}

void clearSign(Sign& sign) {
    delete[] sign.text;
    sign.text = nullptr;
}

int main() {
    Sign sign{};
    setPlate(sign, "KXR204");
    setPlate(sign, "BLM771");
    if (sign.text != nullptr) {
        std::cout << sign.text << "\n";  // BLM771
    }
    clearSign(sign);
    clearSign(sign);
    if (sign.text == nullptr) {
        std::cout << "Empty\n";  // Empty
    }
}
