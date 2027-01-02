// REFERENCE SOLUTION (instructor only)
#include <iostream>

int orderTotal(int cups, bool hasCard);

int main() {
    std::cout << orderTotal(5, true) << "\n";
    std::cout << orderTotal(5, false) << "\n";
    std::cout << orderTotal(6, true) << "\n";
    return 0;
}

int orderTotal(int cups, bool hasCard) {
    constexpr int cupPrice{3};
    int paidCups{cups};
    if (hasCard && cups >= 5) {
        --paidCups;
    }
    return paidCups * cupPrice;
}
