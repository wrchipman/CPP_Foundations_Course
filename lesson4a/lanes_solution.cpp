#include <iostream>

int main() {
    int times[4]{52, 49, 57, 51};
    // no starting value, so the total began with leftover memory
    int total{0};
    // <= read one element past the end
    for (int i{0}; i < 4; ++i) {
        std::cout << times[i] << " ";
        total += times[i];
    }
    std::cout << "\nTotal: " << total << "\n";
    return 0;
}
