// REFERENCE SOLUTION (instructor only)
#include <iostream>

int area(int width, int length);
int cost(int width, int length, int price = 20);

int main() {
    std::cout << cost(4, 5) << "\n";
    std::cout << cost(6, 6) << "\n";
    std::cout << cost(3, 3, 35) << "\n";
    return 0;
}

int area(int width, int length) {
    return width * length;
}

int cost(int width, int length, int price) {
    int total{area(width, length) * price};
    if (area(width, length) > 30) {
        total -= 50;
    }
    return total;
}
