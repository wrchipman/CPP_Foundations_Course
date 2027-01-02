#include <iostream>

bool addParty(int parties[], int capacity, int& count, int size) {
    if (count >= capacity) {
        return false;
    }
    parties[count] = size;
    ++count;
    return true;
}

void printList(const int parties[], int count) {
    for (int i{0}; i < count; ++i) {
        std::cout << parties[i] << " ";
    }
    std::cout << "\n";
}

void tryAdd(int parties[], int capacity, int& count, int size) {
    if (!addParty(parties, capacity, count, size)) {
        std::cout << "No room for a party of " << size << "\n";
    }
}

int main() {
    const int capacity{3};
    int parties[capacity]{};
    int count{0};
    tryAdd(parties, capacity, count, 2);
    tryAdd(parties, capacity, count, 5);
    tryAdd(parties, capacity, count, 4);
    tryAdd(parties, capacity, count, 6);
    printList(parties, count);
    return 0;
}
