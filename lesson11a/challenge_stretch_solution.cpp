// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class Bed {
public:
    Bed(const std::string& gardener, int width, int length)
        : m_gardener{gardener}, m_width{width}, m_length{length} {
        if (width <= 0 || length <= 0) {
            throw std::invalid_argument("a bed needs a positive size");
        }
    }
    Bed(const std::string& gardener) : m_gardener{gardener} {}
    int area() const { return m_width * m_length; }
    std::string getGardener() const { return m_gardener; }
private:
    std::string m_gardener{};
    int m_width{4};
    int m_length{8};
};

int totalArea(const std::vector<Bed>& beds) {
    int total{0};
    for (const Bed& bed : beds) {
        total += bed.area();
    }
    return total;
}

int main() {
    std::vector<Bed> beds{};
    beds.push_back(Bed{"Ana", 3, 5});
    beds.push_back(Bed{"Raj"});
    try {
        beds.push_back(Bed{"Lee", 0, 6});
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << "\n";
    }
    std::cout << totalArea(beds) << "\n";
}
// a bed needs a positive size
// 47
