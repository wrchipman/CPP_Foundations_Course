#pragma once
#include <ostream>
#include <string>

constexpr int notesSize{256};

bool isBlank(const std::string& text);
bool isValidEmail(const std::string& email);

class Contact {
public:
    Contact() = default;
    // Throws std::invalid_argument for the same values the setters refuse.
    Contact(const std::string& name, const std::string& phone,
            const std::string& email, const std::string& notes);
    ~Contact();
    Contact(const Contact& other);
    Contact& operator=(const Contact& other);

    // Both look at the name only, so they always agree.
    bool operator==(const Contact& other) const;
    bool operator<(const Contact& other) const;
    friend std::ostream& operator<<(std::ostream& out, const Contact& contact);

    std::string getName() const;
    std::string getPhone() const;
    std::string getEmail() const;
    const char* getNotes() const;

    // The first three throw std::invalid_argument and change nothing.
    void setName(const std::string& name);
    void setPhone(const std::string& phone);
    void setEmail(const std::string& email);
    void setNotes(const std::string& notes);

private:
    std::string m_name{};
    std::string m_phone{};
    std::string m_email{};
    char* m_notes{nullptr};  // owned by this object
};
