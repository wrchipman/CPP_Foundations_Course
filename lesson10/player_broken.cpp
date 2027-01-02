#include <iostream>

class Player {
public:
    void volumeUp();
    int getVolume();

private:
    int m_volume{5};
};

void volumeUp() {
    if (m_volume < 10) {
        ++m_volume;
    }
}

int Player::getVolume() {
    return m_volume;
}

void show(const Player& player) {
    std::cout << "volume " << player.getVolume() << "\n";
}

int main() {
    Player player{};
    player.volumeUp();
    player.m_volume = 99;
    show(player);
}
