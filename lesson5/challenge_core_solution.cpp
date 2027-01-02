// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>
#include <vector>

void removeSong(std::vector<std::string>& queue,
                const std::string& title) {
    for (std::size_t i{0}; i < queue.size(); ++i) {
        if (queue[i] == title) {
            queue.erase(queue.begin() + i);
            std::cout << title << " removed\n";
            return;
        }
    }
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
