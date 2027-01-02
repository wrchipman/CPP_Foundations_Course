// STARTER (goes on the board)
#include <iostream>

double* makeLaps(int count) {
    // TODO: hand back a new zero-filled array of that size
    return nullptr;
}

double totalTime(const double* laps, int count) {
    double total{0.0};
    // TODO: add every lap to the total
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
    // TODO: give the array back
}
