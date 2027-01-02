#include <iostream>

class Tray {
public:
    Tray(int ml) : m_ml{new int{ml}} {}
    ~Tray() { delete m_ml; }
    void set(int ml) { *m_ml = ml; }
    int get() const { return *m_ml; }
private:
    int* m_ml{nullptr};
};

int main() {
    Tray red{7};
    Tray spare{red};
    std::cout << red.get() << " " << spare.get() << "\n";
    Tray blue{1};
    blue = red;
    blue.set(3);
    std::cout << red.get() << " " << blue.get() << "\n";
}
