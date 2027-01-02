// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

struct Safe {
    std::string* note{nullptr};
};

void store(Safe& safe, const std::string& text) {
    delete safe.note;
    safe.note = new std::string{text};
}

bool empty(Safe& safe) {
    const bool used{safe.note != nullptr};
    delete safe.note;
    safe.note = nullptr;
    return used;
}

int emptyAll(Safe* safes, int count) {
    int used{0};
    for (int i{0}; i < count; ++i) {
        if (empty(safes[i])) {
            ++used;
        }
    }
    return used;
}

int main() {
    Safe safes[10]{};
    store(safes[2], "passport");
    store(safes[7], "watch");
    store(safes[2], "ring");
    std::cout << emptyAll(safes, 10) << "\n";  // 2
    std::cout << emptyAll(safes, 10) << "\n";  // 0
}
