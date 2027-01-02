#include <iostream>
#include <string>
#include <vector>

void addOrder(std::vector<std::string>& orders, const std::string& item) {
    orders.push_back(item);
}

void printOrders(const std::vector<std::string>& orders) {
    for (std::size_t i{0}; i < orders.size(); ++i) {
        std::cout << i + 1 << ". " << orders[i] << "\n";
    }
}

void cancelOrder(std::vector<std::string>& orders, int number) {
    if (number < 1 || static_cast<std::size_t>(number) > orders.size()) {
        std::cout << "No such order\n";
        return;
    }
    orders.erase(orders.begin() + (number - 1));
}

int main() {
    std::vector<std::string> orders{};
    addOrder(orders, "Rye loaf");
    addOrder(orders, "Lemon tart");
    addOrder(orders, "Bagels");
    printOrders(orders);
    cancelOrder(orders, 2);
    printOrders(orders);
    cancelOrder(orders, 9);
    return 0;
}
