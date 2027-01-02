// The class had a destructor but no copy constructor or copy assignment,
// so copies shared one int and it was deleted more than once.
#include <iostream>

class Tray {
public:
    Tray(int ml) : m_ml{new int{ml}} {}
    Tray(const Tray& other) : m_ml{new int{*other.m_ml}} {}
    Tray& operator=(const Tray& other) {
        if (this != &other) {
            int* fresh{new int{*other.m_ml}};
            delete m_ml;
            m_ml = fresh;
        }
        return *this;
    }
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
// 7 7
// 7 3
