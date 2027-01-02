// STARTER (goes on the board)
#include <iostream>
#include <vector>

int lineCost(int price, int count) {
    int cost{price};
    for (int i{0}; i < count; ++i) {
        cost += price;
    }
    return cost;
}

int receiptTotal(const std::vector<int>& prices,
                 const std::vector<int>& counts) {
    int total{0};
    for (std::size_t i{0}; i < prices.size(); ++i) {
        total = lineCost(prices[i], counts[i]);
    }
    return total;
}

int main() {
    const std::vector<int> prices{4, 2, 7};
    const std::vector<int> counts{2, 5, 1};
    std::cout << receiptTotal(prices, counts) << "\n";  // should be 25
}
