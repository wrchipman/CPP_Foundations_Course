#pragma once
#include <string>

constexpr int notesSize{256};

struct Contact {
    std::string name{};
    std::string phone{};
    std::string email{};
    char* notes{nullptr};  // owned by the element in the vector
};
