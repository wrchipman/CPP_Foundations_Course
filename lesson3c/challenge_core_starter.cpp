// STARTER (goes on the board)
#include <iostream>
#include <string>

// Example run:
// Rook: 30
// Rook: 0

void applyDamage(int& health, int damage);
void printStatus(const std::string& name, int health);

int main() {
    std::string name{"Rook"};
    int health{45};
    applyDamage(health, 15);
    printStatus(name, health);
    applyDamage(health, 100);
    printStatus(name, health);
    return 0;
}

void applyDamage(int& health, int damage) {
    // TODO: take the damage off

    // TODO: keep the health from going too low
}

void printStatus(const std::string& name, int health) {
    // TODO: print the name and the health
}
