// The list stores the pages (a const member cannot be assigned in the body),
// = default restores the empty constructor, and blank{} creates an object.
#include <iostream>
#include <string>

class Book {
public:
    Book() = default;
    Book(const std::string& title, int pages)
        : m_title{title}, m_pages{pages} {}
    void print() const {
        std::cout << m_title << ", " << m_pages << " pages\n";
    }
private:
    std::string m_title{"Unknown"};
    const int m_pages{0};
};

int main() {
    Book blank{};
    Book real{"Dune", 412};
    blank.print();
    real.print();
}
// Unknown, 0 pages
// Dune, 412 pages
