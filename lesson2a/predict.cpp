#include <iostream>

int main() {
    auto seats{30};
    auto fare{2.25};
    seats = 27.9;
    int dollars = fare;
    bool full{false};
    std::cout << seats << "\n";
    std::cout << dollars << "\n";
    std::cout << fare << " " << full << "\n";
    return 0;
}
