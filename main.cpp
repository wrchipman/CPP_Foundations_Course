#include <iostream>
#include <limits>
#include <string>
#include <vector>
#include "contact.h"

void printMenu();
void addContact(std::vector<Contact>& contacts);
void displayContacts(const std::vector<Contact>& contacts);
Contact* findContact(std::vector<Contact>& contacts, const std::string& name);
void printContact(const Contact& contact);
std::string askName();
bool askRequired(const std::string& prompt, std::string& value);
bool askEmail(const std::string& prompt, std::string& email);
int readChoice();
void searchContacts(std::vector<Contact>& contacts);
void editByName(std::vector<Contact>& contacts);
void editContact(Contact& contact);
void deleteContact(std::vector<Contact>& contacts);
void duplicateContact(std::vector<Contact>& contacts);

int main() {
    std::vector<Contact> contacts{};
    int choice{};
    do {
        printMenu();
        choice = readChoice();
        switch (choice) {
            case 1:
                addContact(contacts);
                break;
            case 2:
                searchContacts(contacts);
                break;
            case 3:
                editByName(contacts);
                break;
            case 4:
                deleteContact(contacts);
                break;
            case 5:
                displayContacts(contacts);
                break;
            case 6:
                duplicateContact(contacts);
                break;
            case 7:
                std::cout << "Goodbye.\n";
                break;
            default:
                std::cout << "Invalid choice.\n";
                break;
        }
    } while (choice != 7);
    return 0;
}

void printMenu() {
    std::cout << "\n1 Add\n2 Search\n3 Edit\n4 Delete\n5 Display all\n6 Duplicate\n7 Quit\nChoice: ";
}

// Returns the menu number, 0 for anything that is not a number,
// and 7 (quit) once input has ended.
int readChoice() {
    int choice{0};
    if (std::cin >> choice) {
        // throw away the rest of the menu line so getline starts clean
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return choice;
    }
    if (std::cin.eof()) {
        return 7;
    }
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return 0;
}

// Repeats the prompt until the line is not blank. False if input ends.
bool askRequired(const std::string& prompt, std::string& value) {
    while (true) {
        std::cout << prompt;
        if (!std::getline(std::cin, value)) {
            return false;
        }
        if (!isBlank(value)) {
            return true;
        }
        std::cout << "This field is required.\n";
    }
}

bool askEmail(const std::string& prompt, std::string& email) {
    while (askRequired(prompt, email)) {
        if (isValidEmail(email)) {
            return true;
        }
        std::cout << "An email needs an @.\n";
    }
    return false;
}

void addContact(std::vector<Contact>& contacts) {
    std::string name{};
    std::string phone{};
    std::string email{};
    if (!askRequired("Full name: ", name) || !askRequired("Phone: ", phone) ||
        !askEmail("Email: ", email)) {
        return;  // input ended, add nothing
    }
    std::cout << "Notes: ";
    std::string text{};
    std::getline(std::cin, text);
    Contact contact{name, phone, email, text};
    contacts.push_back(contact);
    std::cout << "Added.\n";
}

void displayContacts(const std::vector<Contact>& contacts) {
    if (contacts.empty()) {
        std::cout << "No contacts yet.\n";
        return;
    }
    for (std::size_t i{0}; i < contacts.size(); ++i) {
        std::cout << i + 1 << ". ";
        printContact(contacts[i]);
    }
}

Contact* findContact(std::vector<Contact>& contacts, const std::string& name) {
    for (Contact& contact : contacts) {
        if (contact.getName() == name) {
            return &contact;
        }
    }
    return nullptr;
}

void printContact(const Contact& contact) {
    std::cout << contact.getName() << " | " << contact.getPhone() << " | "
              << contact.getEmail() << " | " << contact.getNotes() << "\n";
}

std::string askName() {
    std::string name{};
    std::cout << "Full name: ";
    std::getline(std::cin, name);
    return name;
}

void searchContacts(std::vector<Contact>& contacts) {
    const Contact* found{findContact(contacts, askName())};
    if (found == nullptr) {
        std::cout << "Not found.\n";
        return;
    }
    printContact(*found);
}

void editByName(std::vector<Contact>& contacts) {
    Contact* found{findContact(contacts, askName())};
    if (found == nullptr) {
        std::cout << "Not found.\n";
        return;
    }
    editContact(*found);
}

void editContact(Contact& contact) {
    std::string phone{};
    std::string email{};
    if (!askRequired("New phone: ", phone) || !askEmail("New email: ", email)) {
        return;  // input ended, change nothing
    }
    contact.setPhone(phone);
    contact.setEmail(email);
    std::cout << "Updated.\n";
}

void deleteContact(std::vector<Contact>& contacts) {
    Contact* found{findContact(contacts, askName())};
    if (found == nullptr) {
        std::cout << "Not found.\n";
        return;
    }
    contacts.erase(contacts.begin() + (found - &contacts[0]));
    std::cout << "Deleted.\n";
}

void duplicateContact(std::vector<Contact>& contacts) {
    const Contact* found{findContact(contacts, askName())};
    if (found == nullptr) {
        std::cout << "Not found.\n";
        return;
    }
    contacts.push_back(*found);  // safe even though found is in this vector
    std::cout << "Duplicated.\n";
}
