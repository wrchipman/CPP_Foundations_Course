// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>
#include <vector>

struct Bike {
    std::string model{};
    bool rented{false};
};

void rentOut(std::vector<Bike>& fleet, const std::string& model) {
    for (Bike& bike : fleet) {
        if (bike.model == model) {
            bike.rented = true;
            std::cout << bike.model << " rented out\n";
        }
    }
}

int main() {
    std::vector<Bike> fleet{{"Metro"}, {"Trail"}};
    rentOut(fleet, "Trail");
    for (const Bike& bike : fleet) {
        std::cout << bike.model << " " << bike.rented << "\n";
    }
}
