#include <iostream>

int main() {
    const int days{7};
    int temps[days]{21, 24, 19, 27, 30, 18, 23};
    int high{temps[0]};
    int low{temps[0]};
    int total{0};
    for (int t : temps) {
        total += t;
        if (t > high) {
            high = t;
        }
        if (t < low) {
            low = t;
        }
    }

    double average{static_cast<double>(total) / days};
    int warmer{0};
    for (int t : temps) {
        if (t > average) {
            ++warmer;
        }
    }

    std::cout << "High: " << high << "\n";
    std::cout << "Low: " << low << "\n";
    std::cout << "Average: " << average << "\n";
    std::cout << "Warmer days: " << warmer << "\n";
    return 0;
}
