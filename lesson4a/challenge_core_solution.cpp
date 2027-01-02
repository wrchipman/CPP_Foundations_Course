// REFERENCE SOLUTION (instructor only)
#include <iostream>

int main() {
    const int games{4};
    int scores[games]{110, 160, 95, 175};
    int total{0};
    int bigGames{0};

    for (int i{0}; i < games; ++i) {
        total += scores[i];
        if (scores[i] >= 150) {
            ++bigGames;
        }
    }

    std::cout << "Total: " << total << "\n";
    std::cout << "Big games: " << bigGames << "\n";
    return 0;
}
