#include <iostream>
#include <limits>
#include <string>
#include <vector>
#include "contact.h"

void printMenu();
void addContact(std::vector<Contact>& contacts);
void displayContacts(const std::vector<Contact>& contacts);
void searchContacts(const std::vector<Contact>& contacts);
void editContact();
void deleteContact();

int main() {
    std::vector<Contact> contacts{};
    char choice{};
    do {
        printMenu();
        choice = '6';  // if input ends, quit
        std::cin >> choice;
        // throw away the rest of the menu line so getline starts clean
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        switch (choice) {
            case '1':
                addContact(contacts);
                break;
            case '2':
                searchContacts(contacts);
                break;
            case '3':
                editContact();
                break;
            case '4':
                deleteContact();
                break;
            case '5':
                displayContacts(contacts);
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

void addContact(std::vector<Contact>& contacts) {
    Contact contact{};
    std::cout << "Full name: ";
    std::getline(std::cin, contact.name);
    std::cout << "Phone: ";
    std::getline(std::cin, contact.phone);
    std::cout << "Email: ";
    std::getline(std::cin, contact.email);
    std::cout << "Notes: ";
    std::getline(std::cin, contact.notes);
    contacts.push_back(contact);
    std::cout << "Added.\n";
}

void displayContacts(const std::vector<Contact>& contacts) {
    if (contacts.empty()) {
        std::cout << "No contacts yet.\n";
        return;
    }
    for (std::size_t i{0}; i < contacts.size(); ++i) {
        const Contact& contact{contacts[i]};
        std::cout << i + 1 << ". " << contact.name << " | " << contact.phone
                  << " | " << contact.email << " | " << contact.notes << "\n";
    }
}

void searchContacts(const std::vector<Contact>& contacts) {
    std::string target{};
    std::cout << "Full name: ";
    std::getline(std::cin, target);
    for (std::size_t i{0}; i < contacts.size(); ++i) {
        if (contacts[i].name == target) {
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
