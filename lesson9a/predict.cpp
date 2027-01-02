#include <iostream>
#include <string>

bool hasDot(const std::string& text) {
    return text.find('.') != std::string::npos;
}

int main() {
    std::cout << hasDot("a.b") << "\n";  // 1
    std::cout << hasDot("ab") << "\n";   // 0
    std::cout << hasDot(".") << "\n";    // 1
}
