// STARTER (goes on the board)
#include <iostream>
#include <vector>

enum class Size { Small, Medium, Large };

int priceFor(Size size) {
    // TODO: give each size its own answer
    return 0;
}

int totalFor(const std::vector<Size>& round) {
    // TODO: keep a running amount
    // TODO: add what each drink costs
    return 0;
}

int main() {
    std::vector<Size> round{Size::Small, Size::Large, Size::Medium};
    std::cout << totalFor(round) << "\n";  // 1070
}
