#include <iostream>

void drop(int* jar, int coins) {
    jar += coins;
}

int main() {
    int travel{5};
    int books{2};
    int* chosen{travel};
    drop(chosen, 3);
    std::cout << travel << " " << books << "\n";
}
