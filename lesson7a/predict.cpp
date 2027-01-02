#include <iostream>

int main() {
    int first{1};
    int second{6};
    int* a{&first};
    int* b{&second};
    *a = *b + 2;
    std::cout << first << " " << second << "\n";
    a = b;
    *a = 10;
    std::cout << first << " " << second << "\n";
    std::cout << (a == b) << "\n";
}
