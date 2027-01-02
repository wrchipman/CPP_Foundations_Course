#include <iostream>

int* makeCounter(int start) {
    return new int{start};
}

int main() {
    int* a{makeCounter(5)};
    int* b{makeCounter(5)};
    int* c{a};
    *c += 1;
    std::cout << *a << " " << *b << "\n";
    std::cout << (a == b) << " " << (a == c) << "\n";
    delete a;
    delete b;
}
