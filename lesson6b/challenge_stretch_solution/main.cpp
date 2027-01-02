#include <iostream>
#include <vector>
#include "parking.h"

int main() {
    std::vector<Stay> stays{{Vehicle::Car, 3}, {Vehicle::Motorbike, 2},
                            {Vehicle::Truck, 1}};
    std::cout << totalFees(stays) << "\n";
}
