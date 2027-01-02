// REFERENCE SOLUTION (instructor only)
#include <iostream>
class LoyaltyCard {
public:
    void addStamp() { ++m_stamps; }
    int getStamps() const { return m_stamps; }
    int getRewards() const { return m_rewards; }
    bool redeem() {
        if (m_stamps < 10) {
            return false;
        }
        m_stamps -= 10;
        ++m_rewards;
        return true;
    }
private:
    int m_stamps{0};
    int m_rewards{0};
};
int main() {
    LoyaltyCard card{};
    for (int visit{0}; visit < 12; ++visit) card.addStamp();
    std::cout << card.redeem() << " " << card.getStamps() << "\n";  // 1 2
    std::cout << card.redeem() << " " << card.getRewards() << "\n";  // 0 1
}
