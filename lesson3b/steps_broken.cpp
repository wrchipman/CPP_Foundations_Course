#include <iostream>

int main() {
    int total{3000};
    total = addSteps(4000);
    std::cout << "Total: " << total << "\n";
    return 0;
}

int addSteps(int more) {
    return total + more;
}
