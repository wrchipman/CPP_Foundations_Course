// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>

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
    health -= damage;
    if (health < 0) {
        health = 0;
    }
}

void printStatus(const std::string& name, int health) {
    std::cout << name << ": " << health << "\n";
}
