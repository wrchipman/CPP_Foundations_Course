#include <iostream>
#include <vector>

int main() {
    std::vector<int> readings{-2, -5, 8, -1, 12};
    for (std::size_t i{0}; i < readings.size();) {
        if (readings[i] < 0) {
            readings.erase(readings.begin() + i);
        } else {
            ++i;
        }
    }
    for (int value : readings) {
        std::cout << value << " ";
    }
    std::cout << "\n";
    return 0;
}
