#include "Contact.hpp"

Contact::Contact() : index(-1) {
}

int check_isprint(std::string s) {
    for (size_t i = 0; i < s.size(); ++i) {
        if (!isprint((char)(s[i])) && s[i] != '\n' && s[i] != '\t')
            return 1;
    }
    return 0;
}
std::string Contact::getInput(std::string prompt) const {
    std::string input;
    
    while (true) {
        std::cout << prompt;
        std::getline(std::cin, input);
        if (std::cin.eof())
        {
            std::cout << "\nEOF ===> BY\n";
            std::exit(1);
        }
        if (!input.empty() && !check_isprint(input)) {
            return input;
        }
        std::cout << "empty prompt, try again" << std::endl;
    }
}

std::string Contact::formatField(std::string text) const {
    if (text.length() > 10) {
        return text.substr(0, 9) + ".";
    }
    return text;
}

void Contact::initialize() {
    std::cout << "\n--- Adding New Contact ---" << std::endl;
    firstName = getInput("First Name: ");
    lastName = getInput("Last Name: ");
    nickname = getInput("Nickname: ");
    phoneNumber = getInput("Phone Number: ");
    darkestSecret = getInput("Darkest Secret: ");
    std::cout << "Contact added successfully!\n" << std::endl;
}

void Contact::displaySummary(int idx) const {
    if (isEmpty()) return;
    
    std::cout << "|" << std::setw(10) << idx;
    std::cout << "|" << std::setw(10) << formatField(firstName);
    std::cout << "|" << std::setw(10) << formatField(lastName);
    std::cout << "|" << std::setw(10) << formatField(nickname);
    std::cout << "|" << std::endl;
}

void Contact::displayFull() const {
    if (isEmpty()) {
        std::cout << "Thisis empty." << std::endl;
        return;
    }
    
    std::cout << "\n--- Contact Details ---" << std::endl;
    std::cout << "First Name: " << firstName << std::endl;
    std::cout << "Last Name: " << lastName << std::endl;
    std::cout << "Nickname: " << nickname << std::endl;
    std::cout << "Phone Number: " << phoneNumber << std::endl;
    std::cout << "Darkest Secret: " << darkestSecret << std::endl;
    std::cout << "-----------------------\n" << std::endl;
}

void Contact::setIndex(int idx) {
    index = idx;
}

bool Contact::isEmpty() const {
    return firstName.empty();
}
