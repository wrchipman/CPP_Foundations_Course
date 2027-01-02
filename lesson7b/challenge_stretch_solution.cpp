// REFERENCE SOLUTION (instructor only)
#include <iostream>

const int* firstOver(const int* begin, const int* end, int limit) {
    for (const int* p{begin}; p != end; ++p) {
        if (*p > limit) {
            return p;
        }
    }
    return nullptr;
}

int countOver(const int* begin, const int* end, int limit) {
    int count{0};
    const int* found{firstOver(begin, end, limit)};
    while (found != nullptr) {
        ++count;
        found = firstOver(found + 1, end, limit);
    }
    return count;
}

int main() {
    int weights[5]{12, 31, 8, 27, 40};
    const int* first{firstOver(weights, weights + 5, 25)};
    if (first != nullptr) {
        std::cout << first - weights + 1 << " ";
    }
    std::cout << countOver(weights, weights + 5, 25) << "\n";
}
