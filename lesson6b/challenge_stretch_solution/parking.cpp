#include "parking.h"

int feeFor(const Stay& stay) {
    switch (stay.kind) {
        case Vehicle::Motorbike: return stay.hours * 1;
        case Vehicle::Car:       return stay.hours * 3;
        case Vehicle::Truck:     return stay.hours * 5;
    }
    return 0;
}

int totalFees(const std::vector<Stay>& stays) {
    int total{0};
    for (const Stay& stay : stays) {
        total += feeFor(stay);
    }
    return total;
}
