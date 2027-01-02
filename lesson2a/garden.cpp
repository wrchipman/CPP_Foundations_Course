#include <iostream>

int main() {
    constexpr double trayPrice{3.5};
    constexpr double discount{2.0};
    int typedTrays{};
    std::cout << "Trays? ";
    std::cin >> typedTrays;
    const int trays{typedTrays};
    const double cost{trayPrice * trays};
    std::cout << "Cost: " << cost << "\n";
    std::cout << "Due: " << cost - discount << "\n";
    // trayPrice = 4.0;   // error: assignment of read-only variable
    return 0;
}
