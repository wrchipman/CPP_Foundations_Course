// STARTER (goes on the board)
#include <iostream>
#include <string>
class Climber {
public:
    Climber(const std::string& name, int sends) : m_name{name}, m_sends{sends} {}
    bool operator<(const Climber& other) const {
        // TODO: answer whether this climber ranks lower
        return false;
    }
    // TODO: let the print function reach the private members
private:
    std::string m_name{};
    int m_sends{};
};
std::ostream& operator<<(std::ostream& out, const Climber& climber) {
    // TODO: write the leaderboard form, then hand the stream back
    return out;
}
int main() {
    Climber ana{"Ana", 7}, ben{"Ben", 4};
    std::cout << (ben < ana) << (ana < ben) << "\n";  // 10
    std::cout << ana << " / " << ben << "\n";  // Ana: 7 sends / Ben: 4 sends
}
