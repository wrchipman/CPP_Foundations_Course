#include <iostream>
#include <string>

void showParts(const std::string& file) {
    std::size_t dot{file.find('.')};
    if (dot == std::string::npos) {
        std::cout << file << "\nno extension\n";
        return;
    }
    std::cout << file.substr(0, dot) << "\n";
    std::cout << file.substr(dot + 1) << "\n";
}

int main() {
    showParts("sunset.jpg");
    showParts("README");
    return 0;
}
