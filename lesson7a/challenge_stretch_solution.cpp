// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <vector>

int* lowestTank(std::vector<int>& tanks) {
    int* lowest{nullptr};
    for (int& level : tanks) {
        if (lowest == nullptr || level < *lowest) {
            lowest = &level;
        }
    }
    return lowest;
}

bool fillLowest(std::vector<int>& tanks) {
    int* target{lowestTank(tanks)};
    if (target == nullptr) {
        return false;
    }
    *target = 100;
    return true;
}

int main() {
    std::vector<int> tanks{60, 15, 80};
    fillLowest(tanks);
    for (int level : tanks) {
        std::cout << level << " ";
    }
    std::cout << "\n";

    std::vector<int> none{};
    std::cout << (fillLowest(none) ? "filled" : "nothing to fill") << "\n";
}
