#include <iostream>
#include <string>

struct Trail {
    std::string name{};
    double kilometers{};
    int climbMeters{};
};

void printTrail(const Trail& trail) {
    std::cout << trail.name << " " << trail.kilometers << " km, "
              << trail.climbMeters << " m climb\n";
}

Trail longer(const Trail& first, const Trail& second) {
    if (second.kilometers > first.kilometers) {
        return second;
    }
    return first;
}

int main() {
    Trail ridge{"Ridge Loop", 8.5, 420};
    Trail lake{"Lake Path", 5.0, 60};
    printTrail(ridge);
    printTrail(lake);
    printTrail(longer(ridge, lake));
}
