#include <iostream>

int main() {
    int laps{};
    // Line 5, warning: unused variable. Removed it.
    std::cout << "Laps? ";
    // Line 7, error: arrows were reversed on std::cin.
    std::cin >> laps;
    // Line 8, errors: lap should be laps, and the semicolon was missing.
    std::cout << "You ran " << laps << "\n";
    return 0;
}
