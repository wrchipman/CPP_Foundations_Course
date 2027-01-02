// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <stdexcept>
#include <vector>

class ParkingMeter {
public:
    void addMinutes(int minutes) {
        if (minutes <= 0) {
            throw std::invalid_argument("add at least one minute");
        }
        m_minutes += minutes;
        if (m_minutes > 120) {
            m_minutes = 120;
        }
    }
    void tick() {
        if (m_minutes > 0) {
            --m_minutes;
        }
    }
    int getMinutes() const { return m_minutes; }

private:
    int m_minutes{0};
};

int countExpired(const std::vector<ParkingMeter>& meters) {
    int expired{0};
    for (const ParkingMeter& meter : meters) {
        if (meter.getMinutes() == 0) {
            ++expired;
        }
    }
    return expired;
}

int main() {
    std::vector<ParkingMeter> meters(3);
    meters[0].addMinutes(200);
    meters[1].addMinutes(1);
    meters[1].tick();
    try {
        meters[2].addMinutes(0);
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << "\n";
    }
    std::cout << meters[0].getMinutes() << "\n";
    std::cout << countExpired(meters) << "\n";
}
// add at least one minute
// 120
// 2
