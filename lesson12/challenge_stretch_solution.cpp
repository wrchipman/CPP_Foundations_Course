// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <vector>

class Departure {
public:
    Departure(int hour, int minute) : m_hour{hour}, m_minute{minute} {}
    bool operator==(const Departure& other) const {
        return m_hour == other.m_hour && m_minute == other.m_minute;
    }
    bool operator<(const Departure& other) const {
        if (m_hour != other.m_hour) {
            return m_hour < other.m_hour;
        }
        return m_minute < other.m_minute;
    }
    friend std::ostream& operator<<(std::ostream& out, const Departure& time);
private:
    int m_hour{};
    int m_minute{};
};

std::ostream& operator<<(std::ostream& out, const Departure& time) {
    out << time.m_hour << "h " << time.m_minute << "m";
    return out;
}

Departure earliest(const std::vector<Departure>& times) {
    Departure best{times.at(0)};
    for (const Departure& time : times) {
        if (time < best) {
            best = time;
        }
    }
    return best;
}

int main() {
    std::vector<Departure> times{{14, 30}, {9, 45}, {9, 5}};
    std::cout << earliest(times) << "\n";
    Departure a{9, 5};
    Departure b{9, 5};
    std::cout << (a == b) << "\n";
}
// 9h 5m
// 1
