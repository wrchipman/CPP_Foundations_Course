// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>
#include <vector>

struct Parcel {
    std::string name{};
    double kg{};
};

int feeFor(const Parcel& parcel) {
    if (parcel.kg <= 2.0) {
        return 5;
    }
    return 9;
}

int totalFees(const std::vector<Parcel>& parcels) {
    int total{0};
    for (const Parcel& parcel : parcels) {
        std::cout << parcel.name << " " << feeFor(parcel) << "\n";
        total += feeFor(parcel);
    }
    return total;
}

int main() {
    std::vector<Parcel> parcels{{"Ana", 1.5}, {"Ben", 4.0}, {"Cara", 2.0}};
    int total{totalFees(parcels)};
    std::cout << "Total " << total << "\n";
}
