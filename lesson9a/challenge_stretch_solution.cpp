// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

bool isShelfLabel(const std::string& label) {
    const std::size_t dot{label.find('.')};
    if (label.size() > 8 || dot == std::string::npos) return false;
    return dot > 0 && dot + 1 < label.size();
}

bool askLabel(std::string& label) {
    while (true) {
        std::cout << "Label:\n";
        if (!std::getline(std::cin, label)) return false;
        if (isShelfLabel(label)) return true;
        std::cout << "Bad label\n";
    }
}

int main() {
    std::string label{};
    // typed: QA76, then .73, then QA.76
    if (askLabel(label)) std::cout << "Filed " << label << "\n";
}
