// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>
#include <vector>

int indexOf(const std::vector<std::string>& shelf,
            const std::string& name) {
    for (std::size_t i{0}; i < shelf.size(); ++i) {
        if (shelf[i] == name) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

void pickUp(std::vector<std::string>& shelf, const std::string& name) {
    int where{indexOf(shelf, name)};
    if (where == -1) {
        std::cout << "No hold for " << name << "\n";
        return;
    }
    shelf.erase(shelf.begin() + where);
    std::cout << name << " collected\n";
}

int main() {
    std::vector<std::string> shelf{"Ana", "Ben", "Cara"};
    pickUp(shelf, "Ben");
    pickUp(shelf, "Dev");
    std::cout << shelf.size() << " left\n";
    return 0;
}
