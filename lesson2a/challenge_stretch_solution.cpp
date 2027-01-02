// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

int main() {
    constexpr double visitPrice{4.25};
    constexpr double cardFee{3.0};
    std::string typedName{};
    int typedVisits{};
    std::cout << "First name? ";
    std::cin >> typedName;
    std::cout << "Visits? ";
    std::cin >> typedVisits;
    const std::string name{typedName};
    const int visits{typedVisits};
    const double visitCost{visitPrice * visits};
    const double due{visitCost + cardFee};
    std::cout << name << ": " << visits << " visits\n";
    std::cout << "Visits: " << visitCost << "\n";
    std::cout << "Due: " << due << "\n";
    return 0;
}
