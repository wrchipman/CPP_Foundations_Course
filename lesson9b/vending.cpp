#include <iostream>
#include <stdexcept>
#include <vector>

void buy(int slot, std::vector<int>& stock, int& credit, int price) {
    if (slot < 0 || slot >= static_cast<int>(stock.size())) {
        throw std::out_of_range{"no such slot"};
    }
    if (stock[slot] == 0) throw std::runtime_error{"slot is empty"};
    if (credit < price) throw std::runtime_error{"not enough credit"};
    --stock[slot];
    credit -= price;
}

void attempt(int slot, std::vector<int>& stock, int& credit, int price) {
    try {
        buy(slot, stock, credit, price);
        std::cout << "Bought\n";
    } catch (const std::exception& error) {
        std::cout << error.what() << "\n";
    }
    if (slot >= 0 && slot < static_cast<int>(stock.size())) {
        std::cout << "Stock " << stock[slot] << ", credit " << credit << "\n";
    }
}

int main() {
    std::vector<int> stock{2, 0, 1};
    int credit{5};
    attempt(0, stock, credit, 3);
    attempt(7, stock, credit, 3);
    attempt(1, stock, credit, 3);
    attempt(2, stock, credit, 3);
}
