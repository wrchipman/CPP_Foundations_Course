// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <stdexcept>
#include <vector>

void brew(int& beans, int cups) {
    if (cups <= 0) throw std::invalid_argument{"no cups ordered"};
    if (cups > beans) throw std::runtime_error{"out of beans"};
    beans -= cups;
}

int serveAll(int& beans, const std::vector<int>& orders) {
    int refused{0};
    for (int cups : orders) {
        try {
            brew(beans, cups);
        } catch (const std::exception& error) {
            std::cout << error.what() << "\n";
            ++refused;
        }
    }
    return refused;
}

int main() {
    int beans{10};
    const std::vector<int> orders{4, 0, 9, 5};
    std::cout << serveAll(beans, orders) << " refused\n";
    std::cout << beans << " left\n";
}
// no cups ordered
// out of beans
// 2 refused
// 1 left
