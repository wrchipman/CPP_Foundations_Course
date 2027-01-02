// REFERENCE SOLUTION (instructor only)
#include <iostream>

double* makeLaps(int count) {
    return new double[count]{};
}

double totalTime(const double* laps, int count) {
    double total{0.0};
    for (int i{0}; i < count; ++i) {
        total += laps[i];
    }
    return total;
}

int main() {
    const int count{3};
    double* laps{makeLaps(count)};
    if (laps != nullptr) {
        laps[0] = 61.5;
        laps[1] = 59.0;
        laps[2] = 61.0;
        std::cout << totalTime(laps, count) << "\n";  // 181.5
    }
    delete[] laps;
    laps = nullptr;
}
