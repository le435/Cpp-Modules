#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook { 
private:
    Contact contacts[8];
    int contactCount;
    int nextIndex;
    
    int getValidIndex() const;
    void displayContactsTable() const;

public:
    PhoneBook();
    void addContact();
    void searchContact() const;
    void showInstructions() const;
};
int check_isprint(const std::string &s);

#endif
   
