#include <cstring>
#include <iostream>
#include <string>

int main() {
    const int size{9};
    std::string visitor{"Alexandria"};
    char* badge{new char[size]{}};
    std::strncpy(badge, visitor.c_str(), size);
    int* visits{new int{1}};
    std::cout << badge << "\n";
    std::cout << *visits << "\n";
    delete badge;
    delete[] visits;
}
