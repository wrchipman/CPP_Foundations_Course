// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

void clampValue(int& value, int low, int high) {
    if (value < low) {
        value = low;
    } else if (value > high) {
        value = high;
    }
}

void adjust(const std::string& zone, int& setting, int step) {
    setting += step;
    clampValue(setting, 10, 30);
    std::cout << zone << ": " << setting << "\n";
}

int main() {
    std::string zone{"Seedlings"};
    int setting{18};
    adjust(zone, setting, 5);
    adjust(zone, setting, 20);
    adjust(zone, setting, -50);
    return 0;
}
