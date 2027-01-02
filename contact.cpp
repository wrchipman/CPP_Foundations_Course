#include "contact.h"

#include <cstring>
#include <stdexcept>

bool isBlank(const std::string& text) {
    return text.find_first_not_of(" \t") == std::string::npos;
}

bool isValidEmail(const std::string& email) {
    return email.find('@') != std::string::npos;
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
    freeNotes();
    m_notes = new char[notesSize]{};
    std::strncpy(m_notes, notes.c_str(), notesSize - 1);
}

void Contact::freeNotes() {
    delete[] m_notes;
    m_notes = nullptr;
}
