#pragma once
#include <vector>

enum class Vehicle { Motorbike, Car, Truck };

struct Stay {
    Vehicle kind{Vehicle::Car};
    int hours{};
};

int feeFor(const Stay& stay);
int totalFees(const std::vector<Stay>& stays);
