#include <iostream>
#include <limits>
#include <string>

const int maxContacts{100};

void printMenu();
void addContact(std::string names[], int& count);
void displayContacts(const std::string names[], int count);
void searchContacts(const std::string names[], int count);
void editContact();
void deleteContact();

int main() {
    std::string names[maxContacts]{};
    int count{0};
    char choice{};
    do {
        printMenu();
        choice = '6';  // if input ends, quit
        std::cin >> choice;
        // throw away the rest of the menu line so getline starts clean
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        switch (choice) {
            case '1':
                addContact(names, count);
                break;
            case '2':
                searchContacts(names, count);
                break;
            case '3':
                editContact();
                break;
            case '4':
                deleteContact();
                break;
            case '5':
                displayContacts(names, count);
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

void addContact(std::string names[], int& count) {
    if (count >= maxContacts) {
        std::cout << "The contact list is full.\n";
        return;
    }
    std::cout << "Full name: ";
    std::getline(std::cin, names[count]);
    ++count;
    std::cout << "Added.\n";
}

void displayContacts(const std::string names[], int count) {
    if (count == 0) {
        std::cout << "No contacts yet.\n";
        return;
    }
    for (int i{0}; i < count; ++i) {
        std::cout << i + 1 << ". " << names[i] << "\n";
    }
}

void searchContacts(const std::string names[], int count) {
    std::string target{};
    std::cout << "Full name: ";
    std::getline(std::cin, target);
    for (int i{0}; i < count; ++i) {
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
