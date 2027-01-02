// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>
class Climber {
public:
    Climber(const std::string& name, int sends) : m_name{name}, m_sends{sends} {}
    bool operator<(const Climber& other) const {
        return m_sends < other.m_sends;
    }
    friend std::ostream& operator<<(std::ostream& out, const Climber& climber);
private:
    std::string m_name{};
    int m_sends{};
};
std::ostream& operator<<(std::ostream& out, const Climber& climber) {
    out << climber.m_name << ": " << climber.m_sends << " sends";
    return out;
}
int main() {
    Climber ana{"Ana", 7};
    Climber ben{"Ben", 4};
    std::cout << (ben < ana) << (ana < ben) << "\n";  // 10
    std::cout << ana << " / " << ben << "\n";  // Ana: 7 sends / Ben: 4 sends
}
