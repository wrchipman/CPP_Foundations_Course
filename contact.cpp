#include "contact.h"

#include <cstring>
#include <iostream>
#include <stdexcept>

bool isBlank(const std::string& text) {
    return text.find_first_not_of(" \t") == std::string::npos;
}

bool isValidEmail(const std::string& email) {
    return email.find('@') != std::string::npos;
}

Contact::Contact(const std::string& name, const std::string& phone,
                 const std::string& email, const std::string& notes)
    : m_name{name}, m_phone{phone}, m_email{email} {
    // check before taking heap memory: a throw here skips the destructor
    if (isBlank(name)) {
        throw std::invalid_argument("name is required");
    }
    if (isBlank(phone)) {
        throw std::invalid_argument("phone is required");
    }
    if (!isValidEmail(email)) {
        throw std::invalid_argument("email needs an @");
    }
    setNotes(notes);
}

Contact::~Contact() {
    std::cout << "[destroyed: " << m_name << "]\n";  // temporary
    delete[] m_notes;
}

Contact::Contact(const Contact& other)
    : m_name{other.m_name}, m_phone{other.m_phone}, m_email{other.m_email} {
    if (other.m_notes != nullptr) {
        setNotes(other.m_notes);
    }
}

Contact& Contact::operator=(const Contact& other) {
    if (this != &other) {
        char* fresh{nullptr};
        if (other.m_notes != nullptr) {
            fresh = new char[notesSize]{};
            std::strncpy(fresh, other.m_notes, notesSize - 1);
        }
        delete[] m_notes;
        m_notes = fresh;
        m_name = other.m_name;
        m_phone = other.m_phone;
        m_email = other.m_email;
    }
    return *this;
}

bool Contact::operator==(const Contact& other) const {
    return m_name == other.m_name;
}

bool Contact::operator<(const Contact& other) const {
    return m_name < other.m_name;
}

std::ostream& operator<<(std::ostream& out, const Contact& contact) {
    out << contact.m_name << " | " << contact.m_phone << " | "
        << contact.m_email << " | " << contact.getNotes();
    return out;
}

std::string Contact::getName() const {
    return m_name;
}

std::string Contact::getPhone() const {
    return m_phone;
}

std::string Contact::getEmail() const {
    return m_email;
}

const char* Contact::getNotes() const {
    if (m_notes == nullptr) {
        return "";
    }
    return m_notes;
}

void Contact::setName(const std::string& name) {
    if (isBlank(name)) {
        throw std::invalid_argument("name is required");
    }
    m_name = name;
}

void Contact::setPhone(const std::string& phone) {
    if (isBlank(phone)) {
        throw std::invalid_argument("phone is required");
    }
    m_phone = phone;
}

void Contact::setEmail(const std::string& email) {
    if (!isValidEmail(email)) {
        throw std::invalid_argument("email needs an @");
    }
    m_email = email;
}

void Contact::setNotes(const std::string& notes) {
    char* fresh{new char[notesSize]{}};
    std::strncpy(fresh, notes.c_str(), notesSize - 1);
    delete[] m_notes;
    m_notes = fresh;
}
