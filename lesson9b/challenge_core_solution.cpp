// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <stdexcept>

void removeFish(int& fish, int count) {
    if (count <= 0) throw std::invalid_argument{"must be above zero"};
    if (count > fish) throw std::runtime_error{"not enough fish"};
    fish -= count;
}

int main() {
    int fish{8};
    const int requests[3]{3, 0, 9};
    for (int count : requests) {
        try {
            removeFish(fish, count);
            std::cout << "Left " << fish << "\n";
        } catch (const std::invalid_argument& error) {
            std::cout << "Bad count: " << error.what() << "\n";
        } catch (const std::runtime_error& error) {
            std::cout << "Refused: " << error.what() << "\n";
        }
    }
    // Left 5
    // Bad count: must be above zero
    // Refused: not enough fish
}
