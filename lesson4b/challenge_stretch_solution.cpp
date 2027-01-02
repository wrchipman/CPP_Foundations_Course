// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

std::string shelfOf(const std::string& label) {
    std::size_t dash{label.find('-')};
    if (dash == std::string::npos) {
        return "Unsorted";
    }
    return label.substr(0, dash);
}

void report(const std::string& label) {
    std::cout << label << " to " << shelfOf(label) << "\n";
}

int main() {
    report("SCI-Cells");
    report("ART-Color");
    report("Atlas");
    return 0;
}
