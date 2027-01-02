// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

struct Order {
    std::string dish{};
    int price{};
};

Order* makeDay(int capacity) {
    return new Order[capacity]{};
}

const Order* dearest(const Order* orders, int taken) {
    if (taken == 0) {
        return nullptr;
    }
    const Order* best{orders};
    for (int i{1}; i < taken; ++i) {
        if (orders[i].price > best->price) {
            best = &orders[i];
        }
    }
    return best;
}

int main() {
    Order* orders{makeDay(5)};
    orders[0] = {"Taco", 4};
    orders[1] = {"Bowl", 9};
    orders[2] = {"Wrap", 7};
    const Order* top{dearest(orders, 3)};
    if (top != nullptr) {
        std::cout << top->dish << "\n";
    }
    if (dearest(orders, 0) == nullptr) {
        std::cout << "No orders\n";
    }
    delete[] orders;
    orders = nullptr;
}
