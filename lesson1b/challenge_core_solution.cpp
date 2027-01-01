// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

int main() {
    std::string topping;
    int count{};
    int table{};
    std::cout << "Topping? ";
    std::cin >> topping;
    std::cout << "How many? ";
    std::cin >> count;
    std::cout << "Table? ";
    std::cin >> table;
    std::cout << "--- ORDER ---\n";
    std::cout << count << " x " << topping << "\n";
    std::cout << "Table " << table << "\n";
    return 0;
}
