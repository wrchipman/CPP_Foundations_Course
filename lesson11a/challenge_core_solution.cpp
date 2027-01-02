// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <stdexcept>
#include <string>

class DrinkOrder {
public:
    DrinkOrder(const std::string& drink, int size, int shots)
        : m_drink{drink}, m_size{size}, m_shots{shots} {
        if (size != 8 && size != 12 && size != 16) {
            throw std::invalid_argument("no such size");
        }
        if (shots < 0 || shots > 4) {
            throw std::invalid_argument("shots must be 0 to 4");
        }
    }
    DrinkOrder(const std::string& drink) : m_drink{drink} {}
    void print() const {
        std::cout << m_size << " oz " << m_drink << " x" << m_shots << "\n";
    }
private:
    std::string m_drink{};
    int m_size{12};
    int m_shots{1};
};

int main() {
    DrinkOrder a{"latte", 16, 2};
    a.print();
    DrinkOrder b{"mocha"};
    b.print();
    try {
        DrinkOrder c{"chai", 10, 0};
        c.print();
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << "\n";
    }
}
// 16 oz latte x2
// 12 oz mocha x1
// no such size
