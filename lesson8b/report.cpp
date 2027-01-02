#include <iostream>

int* openDrawer() {
    return new int[3]{5, 10, 20};
}

void closeDrawer(int* drawer) {
    delete[] drawer;
}

int main() {
    int* coins{openDrawer()};
    closeDrawer(coins);
    std::cout << coins[1] << "\n";
}
