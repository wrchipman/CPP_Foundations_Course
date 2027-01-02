#include <iostream>
#include <stdexcept>

void admit(int ticket) {
    if (ticket < 0) throw std::invalid_argument{"negative"};
}

int main() {
    try {
        admit(-4);
    } catch (const std::exception& error) {
        std::cout << "Gate problem\n";
    } catch (const std::invalid_argument& error) {
        std::cout << "Bad ticket\n";
    }
}
