#include <iostream>

class Box {
public:
    Box() = default;
    Box(int side) : m_width{side}, m_height{side} {}
    Box(int width, int height) : m_width{width}, m_height{height} {}
    int area() const { return m_width * m_height; }
private:
    int m_width{2};
    int m_height{3};
};

int main() {
    Box a{};
    Box b{4};
    Box c{5, 2};
    std::cout << a.area() << " " << b.area() << " " << c.area() << "\n";
}
