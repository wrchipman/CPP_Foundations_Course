#include <iostream>
#include <string>

struct Book {
    std::string title{};
    int pages{};
};

int main() {
    Book books[3]{{"Comet", 210}, {"Atlas", 520}, {"Birch", 170}};
    Book* longest{books};
    int total{0};
    for (Book* b{books}; b <= books + 3; ++b) {
        total += b->pages;
        if (b->pages > longest->pages) {
            longest = b;
        }
    }
    std::cout << longest.title << "\n";
    std::cout << total << "\n";
}
