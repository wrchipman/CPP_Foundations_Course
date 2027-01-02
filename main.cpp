#include <iostream>
#include <limits>
#include <string>
#include <vector>

void printMenu();
void addContact(std::vector<std::string>& names);
void displayContacts(const std::vector<std::string>& names);
void searchContacts(const std::vector<std::string>& names);
void editContact();
void deleteContact();

int main() {
    std::vector<std::string> names{};
    char choice{};
    do {
        printMenu();
        choice = '6';  // if input ends, quit
        std::cin >> choice;
        // throw away the rest of the menu line so getline starts clean
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        switch (choice) {
            case '1':
                addContact(names);
                break;
            case '2':
                searchContacts(names);
                break;
            case '3':
                editContact();
                break;
            case '4':
                deleteContact();
                break;
            case '5':
                displayContacts(names);
                break;
            case '6':
                std::cout << "Goodbye.\n";
                break;
            default:
                std::cout << "Invalid choice.\n";
                break;
        }
    } while (choice != '6');
    return 0;
}

void printMenu() {
    std::cout << "\n1 Add\n2 Search\n3 Edit\n4 Delete\n5 Display all\n6 Quit\nChoice: ";
}

void addContact(std::vector<std::string>& names) {
    std::string name{};
    std::cout << "Full name: ";
    std::getline(std::cin, name);
    names.push_back(name);
    std::cout << "Added.\n";
}

void displayContacts(const std::vector<std::string>& names) {
    if (names.empty()) {
        std::cout << "No contacts yet.\n";
        return;
    }
    for (std::size_t i{0}; i < names.size(); ++i) {
        std::cout << i + 1 << ". " << names[i] << "\n";
    }
}

void searchContacts(const std::vector<std::string>& names) {
    std::string target{};
    std::cout << "Full name: ";
    std::getline(std::cin, target);
    for (std::size_t i{0}; i < names.size(); ++i) {
        if (names[i] == target) {
            std::cout << "Found at number " << i + 1 << ".\n";
            return;
        }
    }
    std::cout << "Not found.\n";
}

void editContact() {
    std::cout << "Feature not yet implemented.\n";
}

void deleteContact() {
    std::cout << "Feature not yet implemented.\n";
}
