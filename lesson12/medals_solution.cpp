#include <iostream>
#include <string>

class Team {
public:
    Team(const std::string& name, int gold) : m_name{name}, m_gold{gold} {}
    bool operator<(const Team& other) const {
        return m_gold < other.m_gold;
    }
    friend std::ostream& operator<<(std::ostream& out, const Team& team);
private:
    std::string m_name{};
    int m_gold{};
};

std::ostream& operator<<(std::ostream& out, const Team& team) {
    out << team.m_name << " " << team.m_gold;
    return out;
}

int main() {
    const Team reds{"Reds", 2};
    const Team blues{"Blues", 5};
    std::cout << reds << ", " << blues << "\n";  // Reds 2, Blues 5
    std::cout << (reds < blues) << "\n";         // 1
}
