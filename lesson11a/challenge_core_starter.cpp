// STARTER (goes on the board)
#include <iostream>
#include <stdexcept>
#include <string>
class DrinkOrder {
public:
    // TODO: build all three members from the values passed in
    // TODO: refuse a size the shop does not sell
    // TODO: refuse a shot count outside the range
    // TODO: add the constructor that takes only a drink
    void print() const {
        std::cout << m_size << " oz " << m_drink << " x" << m_shots << "\n";
    }
private:
    std::string m_drink{};
    int m_size{12};
    int m_shots{1};
};
int main() {
    // DrinkOrder a{"latte", 16, 2};  a.print();  // 16 oz latte x2
    // DrinkOrder b{"mocha"};         b.print();  // 12 oz mocha x1
    // { DrinkOrder c{"chai", 10, 0}; }           // throws: no such size
}
