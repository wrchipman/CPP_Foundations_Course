#include <iostream>
#include <string>
#include <vector>

struct Dish {
    std::string name{};
    int price{};
};

int main() {
    std::vector<Dish> menu{{"Soup", 4}, {"Wrap", 6}};
    for (Dish& dish : menu) {
        dish.price += 1;
    }
    for (const Dish& dish : menu) {
        std::cout << dish.name << " " << dish.price << "\n";
    }
}
