// REFERENCE SOLUTION (instructor only)
#include <iostream>

bool takeSpot(int free[], int levels, int level) {
    if (level < 0 || level >= levels || free[level] == 0) {
        return false;
    }
    --free[level];
    return true;
}

void arrive(int free[], int levels, int level) {
    if (takeSpot(free, levels, level)) {
        std::cout << "Parked on " << level << "\n";
    } else {
        std::cout << "Level " << level << " refused\n";
    }
}

int main() {
    const int levels{3};
    int free[levels]{2, 0, 1};
    arrive(free, levels, 0);
    arrive(free, levels, 1);
    arrive(free, levels, 5);
    for (int spaces : free) {
        std::cout << spaces << " ";
    }
    std::cout << "\n";
    return 0;
}
