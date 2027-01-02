// REFERENCE SOLUTION (instructor only)
#include <iostream>

int main() {
    char key{};
    int total{0};
    int items{0};

    while (true) {
        std::cout << "Item? ";
        std::cin >> key;
        if (key == 'q' || key == 'Q') {
            break;
        }
        int price{0};
        switch (key) {
            case 'w': case 'W': price = 1; break;
            case 'j': case 'J': price = 2; break;
            case 's': case 'S': price = 4; break;
            default: std::cout << "No such item\n"; break;
        }
        if (price > 0) {
            ++items;
            total += price;
            std::cout << "Total: " << total << "\n";
        }
    }
    if (total >= 10) {
        --total;
        std::cout << "Discount: 1 off\n";
    }
    std::cout << "Items: " << items << ", total: " << total << "\n";
    return 0;
}
