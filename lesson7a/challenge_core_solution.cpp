// REFERENCE SOLUTION (instructor only)
#include <iostream>

int* leaderOf(int* red, int* blue) {
    if (*red > *blue) {
        return red;
    }
    if (*blue > *red) {
        return blue;
    }
    return nullptr;
}

void giveBonus(int* score) {
    if (score == nullptr) {
        return;
    }
    *score += 5;
}

int main() {
    int red{7};
    int blue{9};
    giveBonus(leaderOf(&red, &blue));
    std::cout << red << " " << blue << "\n";
}
