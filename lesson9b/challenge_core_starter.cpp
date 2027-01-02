// STARTER (goes on the board)
#include <iostream>
#include <stdexcept>

void removeFish(int& fish, int count) {
    // TODO: refuse a request that makes no sense
    // TODO: refuse more fish than the tank holds
    // TODO: take the fish out
}

int main() {
    int fish{8};
    const int requests[3]{3, 0, 9};
    for (int count : requests) {
        // TODO: attempt the removal and report the count left
        // TODO: report a senseless request
        // TODO: report a shortage
    }
    // Left 5
    // Bad count: must be above zero
    // Refused: not enough fish
}
