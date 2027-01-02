#include <iostream>

int main() {
    char key{};
    do {
        key = 'q';  // if input ends, quit
        std::cout << "Floor? ";
        std::cin >> key;
        switch (key) {
            case '1':
                std::cout << "Lobby\n";
                break;
            case '2':
                std::cout << "Gym\n";
                break;
            case '3':
                std::cout << "Roof\n";
                break;
            case 'b':
            case 'B':
                std::cout << "Basement\n";
                break;
            case 'q':
            case 'Q':
                std::cout << "Goodbye\n";
                break;
            default:
                std::cout << "No such floor\n";
                break;
        }
    } while (key != 'q' && key != 'Q');
    return 0;
}
