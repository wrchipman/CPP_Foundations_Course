// STARTER (goes on the board)
#include <iostream>
#include <limits>

bool readPieces(int& pieces) {
    constexpr auto all{std::numeric_limits<std::streamsize>::max()};
    while (true) {
        std::cout << "Pieces (1-5):\n";
        // TODO: read a number and drop the rest of the line
        // TODO: accept a number in range
        // TODO: report a number out of range
        // TODO: give up when input has ended
        // TODO: recover from text and report it
        return false;  // delete this line once the TODOs are in
    }
}

int main() {
    int pieces{0};
    // typed: lots, 9, 2
    if (readPieces(pieces)) {
        std::cout << "Firing " << pieces << "\n";  // Firing 2
    }
}
