// STARTER (goes on the board)
#include <iostream>
#include <string>
#include <vector>

struct Bike {
    std::string model{};
    bool rented{false};
};

void rentOut(std::vector<Bike>& fleet, const std::string& model) {
    // TODO: visit each bike so that it can be changed
    // TODO: recognize the bike the customer asked for
    // TODO: record that it is gone, and report it
}

int main() {
    std::vector<Bike> fleet{{"Metro"}, {"Trail"}};
    rentOut(fleet, "Trail");  // Trail rented out
    for (const Bike& bike : fleet) {
        std::cout << bike.model << " " << bike.rented << "\n";
    }
}
