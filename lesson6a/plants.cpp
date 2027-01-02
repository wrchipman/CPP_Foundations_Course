#include <iostream>
#include <string>
#include <vector>

struct Plant {
    std::string name{};
    int days{};
};

void addPlant(std::vector<Plant>& shelf, const std::string& name, int days) {
    shelf.push_back({name, days});
}

void printShelf(const std::vector<Plant>& shelf) {
    for (std::size_t i{0}; i < shelf.size(); ++i) {
        std::cout << i + 1 << ". " << shelf[i].name << " " << shelf[i].days << "\n";
    }
}

void water(std::vector<Plant>& shelf, const std::string& name) {
    for (Plant& plant : shelf) {
        if (plant.name == name) {
            plant.days = 0;
            return;
        }
    }
    std::cout << "No such plant\n";
}

int main() {
    std::vector<Plant> shelf{};
    addPlant(shelf, "Fern", 6);
    addPlant(shelf, "Cactus", 20);
    printShelf(shelf);
    water(shelf, "Fern");
    printShelf(shelf);
    water(shelf, "Orchid");
}
