#include <iostream>

void warm(int* setting, int degrees) {
    if (setting == nullptr) {
        return;
    }
    *setting += degrees;
}

int main() {
    int upstairs{20};
    int downstairs{18};
    int* selected{nullptr};

    warm(selected, 2);
    selected = &upstairs;
    warm(selected, 2);
    selected = &downstairs;
    warm(selected, 3);

    std::cout << upstairs << " " << downstairs << "\n";
}
