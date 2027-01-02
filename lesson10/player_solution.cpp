#include <iostream>

class Player {
public:
    void volumeUp();
    int getVolume() const;

private:
    int m_volume{5};
};

void Player::volumeUp() {
    if (m_volume < 10) {
        ++m_volume;
    }
}

int Player::getVolume() const {
    return m_volume;
}

void show(const Player& player) {
    std::cout << "volume " << player.getVolume() << "\n";
}

int main() {
    Player player{};
    player.volumeUp();
    show(player);
}
// volume 6
