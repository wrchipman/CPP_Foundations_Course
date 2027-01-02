#include <iostream>

int main() {
    int times[4]{52, 49, 57, 51};
    int total;
    for (int i{0}; i <= 4; ++i) {
        std::cout << times[i] << " ";
        total += times[i];
    }
    std::cout << "\nTotal: " << total << "\n";
    return 0;
}
