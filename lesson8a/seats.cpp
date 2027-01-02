#include <iostream>

bool* makeRow(int seats) {
    return new bool[seats]{};
}

int countTaken(const bool* row, int seats) {
    int taken{0};
    for (int i{0}; i < seats; ++i) {
        if (row[i]) {
            ++taken;
        }
    }
    return taken;
}

int main() {
    int seats{0};
    std::cout << "Seats in the row: ";
    std::cin >> seats;
    if (seats < 1) {
        std::cout << "No seats\n";
        return 0;
    }
    bool* row{makeRow(seats)};
    int number{0};
    std::cout << "Seat number (0 to stop): ";
    while (std::cin >> number && number != 0) {
        if (number < 1 || number > seats) {
            std::cout << "No such seat\n";
        } else {
            row[number - 1] = true;
        }
        std::cout << "Seat number (0 to stop): ";
    }
    std::cout << countTaken(row, seats) << "\n";
    delete[] row;
    row = nullptr;
    return 0;
}
