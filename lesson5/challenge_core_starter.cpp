// STARTER (goes on the board)
#include <iostream>
#include <string>
#include <vector>

// Example run:
// Night Drive removed
// Blue Train
// Paper Moon

void removeSong(std::vector<std::string>& queue,
                const std::string& title) {
    // TODO: visit each position in the queue

    // TODO: recognize the song that was asked for

    // TODO: take it out, report it, and finish
}

int main() {
    std::vector<std::string> queue{"Blue Train", "Night Drive",
                                   "Paper Moon"};
    removeSong(queue, "Night Drive");
    for (const std::string& song : queue) {
        std::cout << song << "\n";
    }
    return 0;
}
