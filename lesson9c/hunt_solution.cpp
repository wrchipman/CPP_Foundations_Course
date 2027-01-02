#include <iostream>
#include <vector>

int main() {
    const std::vector<int> readings{22, 31, 18, 35};
    int high{readings[0]};
    int low{readings[0]};
    for (std::size_t i{0}; i < readings.size(); ++i) {
        if (readings[i] > high) high = readings[i];
        if (readings[i] < low) low = readings[i];
    }
    std::cout << high << " " << low << "\n";
}
