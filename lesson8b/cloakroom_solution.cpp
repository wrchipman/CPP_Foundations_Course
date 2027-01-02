#include <iostream>

int main() {
    int* hook{new int{14}};
    std::cout << *hook << "\n";
    delete hook;  // free the first coat before reusing the pointer
    hook = new int{22};
    int* ticket{hook};
    std::cout << *ticket << "\n";  // read before the delete
    delete hook;  // one owner, one delete
    hook = nullptr;
    ticket = nullptr;  // it only borrowed the address
}
