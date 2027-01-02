// STARTER (goes on the board)
#include <iostream>
#include <vector>

int bestFrame(const std::vector<int>& frames) {
    int best{0};
    for (std::size_t i{1}; i < frames.size(); ++i) {
        if (frames[i] > best) {
            best = frames[i];
        }
    }
    return best;
}

int countStrikes(const std::vector<int>& frames) {
    int strikes{0};
    // TODO: visit every frame
    // TODO: count the strikes
    return strikes;
}

int main() {
    const std::vector<int> frames{10, 7, 10, 8};
    // TODO: break inside bestFrame and find why it is wrong
    std::cout << bestFrame({9, 4, 6}) << "\n";  // 9
    std::cout << countStrikes(frames) << "\n";  // 2
}
