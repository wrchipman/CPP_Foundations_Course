#include <iostream>
#include <string>

struct Book {
    std::string title{};
    int pages{};
    bool operator==(const Book& other) const { return title == other.title; }
    bool operator<(const Book& other) const { return pages < other.pages; }
};

std::ostream& operator<<(std::ostream& out, const Book& book) {
    out << book.title << "/" << book.pages;
    return out;
}

int main() {
    Book a{"Dune", 400};
    Book b{"Dune", 500};
    Book c{"Emma", 400};
    std::cout << (a == b) << (a == c) << "\n";
    std::cout << (a < b) << (a < c) << (c < a) << "\n";
    std::cout << a << " " << c << "\n";
}
