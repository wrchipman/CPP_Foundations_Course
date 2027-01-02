// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <vector>

enum class Size { Small, Medium, Large };

int priceFor(Size size) {
    switch (size) {
        case Size::Small:  return 300;
        case Size::Medium: return 350;
        case Size::Large:  return 420;
    }
    return 0;
}

int totalFor(const std::vector<Size>& round) {
    int total{0};
    for (Size size : round) {
        total += priceFor(size);
    }
    return total;
}

int main() {
    std::vector<Size> round{Size::Small, Size::Large, Size::Medium};
    std::cout << totalFor(round) << "\n";
}
