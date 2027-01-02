#include <iostream>

// declared so that main can call it before the definition
int addSteps(int total, int more);

int main() {
    int total{3000};
    total = addSteps(total, 4000);  // send total in
    std::cout << "Total: " << total << "\n";
    return 0;
}

int addSteps(int total, int more) {  // total was out of scope here
    return total + more;
}
