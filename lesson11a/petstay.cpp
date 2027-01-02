#include <iostream>
#include <stdexcept>
#include <string>

class PetStay {
public:
    PetStay(const std::string& name, int nights, int rate)
        : m_name{name}, m_nights{nights}, m_rate{rate} {
        if (nights < 1) {
            throw std::invalid_argument("at least one night");
        }
        if (rate < 0) {
            throw std::invalid_argument("rate cannot be negative");
        }
    }
    PetStay(const std::string& name) : m_name{name} {}
    std::string getName() const { return m_name; }
    int total() const { return m_nights * m_rate; }
private:
    std::string m_name{};
    int m_nights{1};
    int m_rate{30};
};

int main() {
    PetStay biscuit{"Biscuit", 3, 40};
    PetStay olive{"Olive"};
    std::cout << biscuit.getName() << " " << biscuit.total() << "\n";
    std::cout << olive.getName() << " " << olive.total() << "\n";
    try {
        PetStay none{"Pip", 0, 30};
        std::cout << none.total() << "\n";
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << "\n";
    }
}
// Biscuit 120
// Olive 30
// at least one night
