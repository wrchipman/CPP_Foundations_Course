#include <iostream>
#include <stdexcept>

class Dimmer {
public:
    void setLevel(int level);
    int getLevel() const;
    bool isOn() const;

private:
    int m_level{0};
};

void Dimmer::setLevel(int level) {
    if (level < 0 || level > 100) {
        throw std::invalid_argument("level must be 0 to 100");
    }
    m_level = level;
}

int Dimmer::getLevel() const {
    return m_level;
}

bool Dimmer::isOn() const {
    return m_level > 0;
}

void printDimmer(const Dimmer& dimmer) {
    std::cout << dimmer.getLevel();
    if (dimmer.isOn()) {
        std::cout << " on\n";
    } else {
        std::cout << " off\n";
    }
}

int main() {
    Dimmer dimmer{};
    printDimmer(dimmer);
    dimmer.setLevel(40);
    printDimmer(dimmer);
    try {
        dimmer.setLevel(150);
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << "\n";
    }
    printDimmer(dimmer);
}
// 0 off
// 40 on
// level must be 0 to 100
// 40 on
