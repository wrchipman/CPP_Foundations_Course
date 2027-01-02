// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <vector>

int bestFrame(const std::vector<int>& frames) {
    int best{0};
    for (std::size_t i{0}; i < frames.size(); ++i) {
        if (frames[i] > best) {
            best = frames[i];
        }
    }
    return best;
}

int countStrikes(const std::vector<int>& frames) {
    int strikes{0};
    for (int pins : frames) {
        if (pins == 10) {
            ++strikes;
        }
    }
    return strikes;
}

int main() {
    const std::vector<int> frames{10, 7, 10, 8};
    std::cout << bestFrame({9, 4, 6}) << "\n";  // 9
    std::cout << countStrikes(frames) << "\n";  // 2
}
