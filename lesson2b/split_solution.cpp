#include <iostream>

int main() {
    int bill{50};
    int tip{8};
    int people{4};
    double share = static_cast<double>(bill + tip) / people;
    std::cout << "Each pays: " << share << "\n";
    return 0;
}
