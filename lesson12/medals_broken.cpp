#include <iostream>
#include <string>

class Team {
public:
    Team(const std::string& name, int gold) : m_name{name}, m_gold{gold} {}
    bool operator<(const Team& other) {
        return m_gold < other.m_gold;
    }
    std::ostream& operator<<(std::ostream& out) const {
        out << m_name << " " << m_gold;
    }
private:
    std::string m_name{};
    int m_gold{};
};

int main() {
    const Team reds{"Reds", 2};
    const Team blues{"Blues", 5};
    std::cout << reds << ", " << blues << "\n";  // Reds 2, Blues 5
    std::cout << (reds < blues) << "\n";         // 1
}
