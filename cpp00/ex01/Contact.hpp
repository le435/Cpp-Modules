#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <iomanip>

class Contact {
private:
    std::string firstName;
    std::string lastName;
    std::string nickname;
    std::string phoneNumber; 
    std::string darkestSecret;
    int index;

    std::string getInput(std::string prompt) const;
    std::string formatField(std::string text) const;

public:
    Contact();
    void initialize();
    void displaySummary(int idx) const;
    void displayFull() const;
    void setIndex(int idx); 
    bool isEmpty() const;
};

#endif    
