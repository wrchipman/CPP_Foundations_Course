#include <iostream>

int main() {
    // Was missing the semicolon.
    std::cout << "Museum hours\n";
    // The newline was outside quotes.
    std::cout << "Open: " << 9 << "\n";
    // cout was missing std::
    std::cout << "Close: " << 5 << "\n";
    return 0;
// The closing brace of main was missing.
}
