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
    for (Book* b{books}; b != books + 3; ++b) {  // <= read one past the last book
        total += b->pages;
        if (b->pages > longest->pages) {
            longest = b;
        }
    }
    std::cout << longest->title << "\n";  // a pointer needs the arrow
    std::cout << total << "\n";
}
