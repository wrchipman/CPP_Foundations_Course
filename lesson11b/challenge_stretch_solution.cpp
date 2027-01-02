// REFERENCE SOLUTION (instructor only)
#include <iostream>

class SeatRow {
public:
    SeatRow(int size) : m_size{size}, m_taken{new bool[size]{}} {}
    SeatRow(const SeatRow& other)
        : m_size{other.m_size}, m_taken{new bool[other.m_size]{}} {
        for (int i{0}; i < m_size; ++i) m_taken[i] = other.m_taken[i];
    }
    SeatRow& operator=(const SeatRow& other) {
        if (this != &other) {
            bool* fresh{new bool[other.m_size]{}};
            for (int i{0}; i < other.m_size; ++i) fresh[i] = other.m_taken[i];
            delete[] m_taken;
            m_taken = fresh;
            m_size = other.m_size;
        }
        return *this;
    }
    ~SeatRow() { delete[] m_taken; }
    void reserve(int seat) {
        if (seat >= 0 && seat < m_size) m_taken[seat] = true;
    }
    int countTaken() const {
        int total{0};
        for (int i{0}; i < m_size; ++i) {
            if (m_taken[i]) ++total;
        }
        return total;
    }
private:
    int m_size{};
    bool* m_taken{nullptr};
};

int countWithFirst(SeatRow row) {
    row.reserve(0);
    return row.countTaken();
}

int main() {
    SeatRow row{5};
    row.reserve(2);
    std::cout << countWithFirst(row) << " " << row.countTaken() << "\n";
    SeatRow other{2};
    other = row;
    other.reserve(4);
    std::cout << other.countTaken() << " " << row.countTaken() << "\n";
}
// 2 1
// 2 1
