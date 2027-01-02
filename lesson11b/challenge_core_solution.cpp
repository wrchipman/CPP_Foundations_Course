// REFERENCE SOLUTION (instructor only)
#include <iostream>

class Sheet {
public:
    Sheet(int n) : m_count{n}, m_scores{new int[n]{}} {}
    Sheet(const Sheet& o) : m_count{o.m_count}, m_scores{new int[o.m_count]{}} {
        for (int i{0}; i < m_count; ++i) m_scores[i] = o.m_scores[i];
    }
    ~Sheet() { delete[] m_scores; }
    Sheet& operator=(const Sheet& other) {
        if (this != &other) {
            int* fresh{new int[other.m_count]{}};
            for (int i{0}; i < other.m_count; ++i) {
                fresh[i] = other.m_scores[i];
            }
            delete[] m_scores;
            m_scores = fresh;
            m_count = other.m_count;
        }
        return *this;
    }
    void set(int i, int score) { m_scores[i] = score; }
    int get(int i) const { return m_scores[i]; }
private:
    int m_count{};
    int* m_scores{nullptr};
};

int main() {
    Sheet a{3};
    a.set(0, 8);
    Sheet b{1};
    b = a;
    b.set(0, 5);
    b = b;
    std::cout << a.get(0) << " " << b.get(0) << "\n";
}
// 8 5
