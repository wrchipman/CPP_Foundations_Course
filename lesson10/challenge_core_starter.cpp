// STARTER (goes on the board)
#include <iostream>
class LoyaltyCard {
public:
    void addStamp() { ++m_stamps; }
    int getStamps() const { return m_stamps; }
    int getRewards() const { return m_rewards; }
    bool redeem() {
        // TODO: refuse a card that cannot be redeemed yet
        // TODO: use up the stamps
        // TODO: record the reward and report success
        return false;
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
