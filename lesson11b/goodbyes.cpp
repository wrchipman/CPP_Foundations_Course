#include <iostream>
#include <string>

class Guest {
public:
    Guest(const std::string& name) : m_name{name} {}
    ~Guest() { std::cout << "bye " << m_name << "\n"; }
private:
    std::string m_name{};
};

void visit() {
    Guest guest{"Cy"};
}

int main() {
    Guest host{"Ana"};
    Guest* late{new Guest{"Bo"}};
    visit();
    delete late;
    std::cout << "closing\n";
}
