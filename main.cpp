#include <cstring>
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
bool isBlank(const std::string& text);
bool isValidEmail(const std::string& email);
bool askRequired(const std::string& prompt, std::string& value);
bool askEmail(const std::string& prompt, std::string& email);
int readChoice();
void searchContacts(std::vector<Contact>& contacts);
void editByName(std::vector<Contact>& contacts);
void editContact(Contact& contact);
void deleteContact(std::vector<Contact>& contacts);
void freeNotes(std::vector<Contact>& contacts);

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
                std::cout << "Goodbye.\n";
                break;
            default:
                std::cout << "Invalid choice.\n";
                break;
        }
    } while (choice != 6);
    freeNotes(contacts);
    return 0;
}

void printMenu() {
    std::cout << "\n1 Add\n2 Search\n3 Edit\n4 Delete\n5 Display all\n6 Quit\nChoice: ";
}

// Returns the menu number, 0 for anything that is not a number,
// and 6 (quit) once input has ended.
int readChoice() {
    int choice{0};
    if (std::cin >> choice) {
        // throw away the rest of the menu line so getline starts clean
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return choice;
    }
    if (std::cin.eof()) {
        return 6;
    }
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return 0;
}

bool isBlank(const std::string& text) {
    return text.find_first_not_of(" \t") == std::string::npos;
}

bool isValidEmail(const std::string& email) {
    return email.find('@') != std::string::npos;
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
    Contact contact{};
    if (!askRequired("Full name: ", contact.name) ||
        !askRequired("Phone: ", contact.phone) || !askEmail("Email: ", contact.email)) {
        return;  // input ended, add nothing
    }
    std::cout << "Notes: ";
    std::string text{};
    std::getline(std::cin, text);
    contact.notes = new char[notesSize]{};
    std::strncpy(contact.notes, text.c_str(), notesSize - 1);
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
        if (contact.name == name) {
            return &contact;
        }
    }
    return nullptr;
}

void printContact(const Contact& contact) {
    std::cout << contact.name << " | " << contact.phone << " | " << contact.email
              << " | " << contact.notes << "\n";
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
    contact.phone = phone;
    contact.email = email;
    std::cout << "Updated.\n";
}

void deleteContact(std::vector<Contact>& contacts) {
    Contact* found{findContact(contacts, askName())};
    if (found == nullptr) {
        std::cout << "Not found.\n";
        return;
    }
    delete[] found->notes;  // before erase, while we still have the address
    found->notes = nullptr;
    contacts.erase(contacts.begin() + (found - &contacts[0]));
    std::cout << "Deleted.\n";
}

void freeNotes(std::vector<Contact>& contacts) {
    for (Contact& contact : contacts) {
        delete[] contact.notes;
        contact.notes = nullptr;
    }
}
