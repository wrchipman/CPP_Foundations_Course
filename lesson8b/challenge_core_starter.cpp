// STARTER (goes on the board)
#include <cstring>
#include <iostream>
#include <string>

struct Sign {
    char* text{nullptr};
};

void setPlate(Sign& sign, const std::string& plate) {
    const int size{8};
    // TODO: give back what the sign holds now
    // TODO: get a new zero-filled array
    // TODO: copy the plate and keep the last slot free
}

void clearSign(Sign& sign) {
    // TODO: free the array
    // TODO: leave the pointer safe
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
