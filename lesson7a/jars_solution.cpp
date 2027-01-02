#include <iostream>

void drop(int* jar, int coins) {
    *jar += coins;  // was moving the pointer, not adding to the jar
}

int main() {
    int travel{5};
    int books{2};
    int* chosen{&travel};  // a pointer needs an address
    drop(chosen, 3);
    std::cout << travel << " " << books << "\n";
}
