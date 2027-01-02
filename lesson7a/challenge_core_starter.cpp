// STARTER (goes on the board)
#include <iostream>

int* leaderOf(int* red, int* blue) {
    // TODO: hand back red's address when red is ahead
    // TODO: hand back blue's address when blue is ahead
    // TODO: report that nobody leads
    return nullptr;
}

void giveBonus(int* score) {
    // TODO: leave early when there is no score
    // TODO: add the bonus to the real score
}

int main() {
    int red{7};
    int blue{9};
    giveBonus(leaderOf(&red, &blue));
    std::cout << red << " " << blue << "\n";  // 7 14
}
