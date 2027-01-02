#include <iostream>

void mix(int& a, int b, int& c) {
    a += b;
    b += c;
    c += a;
}

int main() {
    int x{1};
    int y{2};
    int z{3};
    mix(x, y, z);
    std::cout << x << " " << y << " " << z << "\n";
    mix(z, x, y);
    std::cout << x << " " << y << " " << z << "\n";
    return 0;
}
