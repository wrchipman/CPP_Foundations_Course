#include <iostream>

int main() {
    int* hook{new int{14}};
    std::cout << *hook << "\n";
    hook = new int{22};
    int* ticket{hook};
    delete hook;
    std::cout << *ticket << "\n";
    delete ticket;
}
