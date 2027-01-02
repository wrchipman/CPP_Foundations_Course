#include <iostream>

int main() {
    int count{5};
    while (count > 0) {  // was > 1, which stopped before 1
        std::cout << count << "\n";
        --count;
    }
    // the old test stored 0 with =, so it was always false;
    // after the loop no test is needed
    std::cout << "Liftoff\n";
    return 0;
}
