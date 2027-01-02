#include <iostream>

struct Tank {
    int litres{};
};

void topUp(Tank tank) { tank.litres += 10; }
void drain(Tank& tank) { tank.litres -= 5; }
void refill(Tank* tank) {
    if (tank != nullptr) { tank->litres = 50; }
}

int main() {
    Tank house{30};
    Tank spare{20};
    topUp(house);
    std::cout << house.litres << "\n";
    drain(house);
    refill(nullptr);
    std::cout << house.litres << "\n";
    refill(&spare);
    std::cout << spare.litres << "\n";
}
