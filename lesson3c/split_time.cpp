#include <iostream>

void splitTime(int total, int& hours, int& minutes, int& seconds);

int main() {
    int hours{};
    int minutes{};
    int seconds{};
    splitTime(3725, hours, minutes, seconds);
    std::cout << hours << " " << minutes << " " << seconds << "\n";
    return 0;
}

void splitTime(int total, int& hours, int& minutes, int& seconds) {
    hours = total / 3600;
    minutes = total % 3600 / 60;
    seconds = total % 60;
}
