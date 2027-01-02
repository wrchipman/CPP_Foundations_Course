#include <iostream>

void printMenu();
void addContact();
void searchContacts();
void editContact();
void deleteContact();

int main() {
    char choice{};
    do {
        printMenu();
        choice = '5';  // if input ends, quit
        std::cin >> choice;
        switch (choice) {
            case '1':
                addContact();
                break;
            case '2':
                searchContacts();
                break;
            case '3':
                editContact();
                break;
            case '4':
                deleteContact();
                break;
            case '5':
                std::cout << "Goodbye.\n";
                break;
            default:
                std::cout << "Invalid choice.\n";
                break;
        }
    } while (choice != '5');
    return 0;
}

void printMenu() {
    std::cout << "\n1 Add\n2 Search\n3 Edit\n4 Delete\n5 Quit\nChoice: ";
}

void addContact() {
    std::cout << "Feature not yet implemented.\n";
}

void searchContacts() {
    std::cout << "Feature not yet implemented.\n";
}

void editContact() {
    std::cout << "Feature not yet implemented.\n";
}

void deleteContact() {
    std::cout << "Feature not yet implemented.\n";
}
