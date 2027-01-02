#include <iostream>
#include <string>

class Book {
public:
    Book(const std::string& title, int pages) {
        m_title = title;
    }
    void print() const {
        std::cout << m_title << ", " << m_pages << " pages\n";
    }
private:
    std::string m_title{"Unknown"};
    const int m_pages{0};
};

int main() {
    Book blank();
    Book real{"Dune", 412};
    blank.print();
    real.print();
}
