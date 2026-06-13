#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : contactCount(0), nextIndex(0) {
}

void PhoneBook::showInstructions() const {
    std::cout << "\n   My Awesome PhoneBook \n";
    std::cout << "============================\n";
    std::cout << "ADD    => Add a new contact\n";
    std::cout << "SEARCH => Search contacts\n";
    std::cout << "EXIT   => Quit the program\n";
    std::cout << "=============================\n";
}

void PhoneBook::addContact() {
    contacts[nextIndex].initialize();
    contacts[nextIndex].setIndex(nextIndex);
    
    nextIndex = (nextIndex + 1) % 8;
    if (contactCount < 8) {
        contactCount++;
    }
}

void PhoneBook::displayContactsTable() const {
    if (contactCount == 0) {
        std::cout << "Phonebook is empty. Use ADD to create contacts.\n" << std::endl;
        return;
    }
    
    std::cout << "\n--- CONTACTS LIST ---" << std::endl;
    std::cout << "|" << std::setw(10) << "INDEX";
    std::cout << "|" << std::setw(10) << "FIRST NAME";
    std::cout << "|" << std::setw(10) << "LAST NAME";
    std::cout << "|" << std::setw(10) << "NICKNAME";
    std::cout << "|" << std::endl;
    std::cout << "--------------------------------------------" << std::endl;
    
    for (int i = 0; i < contactCount; i++) {
        contacts[i].displaySummary(i);
    }
    std::cout << std::endl;
}


int PhoneBook::getValidIndex() const {
    int index;

    while (true) {
        std::cout << "Enter contact index (0-" << (contactCount - 1) << "): ";
        if (!(std::cin >> index)) {
            if (std::cin.eof()) {
                std::cout << "\nEOF ===> BY\n";
                std::exit(1);
            }
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // ignore invalid input // delim => '\n'
            std::cout << "Invalid input. Please enter a number.\n";
            continue;
        }

        if (index >= 0 && index < contactCount) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return index;
        } else {
            std::cout << "Index out of range. Please try again.\n";
        }
    }
}

void PhoneBook::searchContact() const {
    if (contactCount == 0) {
        std::cout << "No contacts to search. Phonebook is empty.\n" << std::endl;
        return;
    }
    displayContactsTable();
    int index = getValidIndex();
    contacts[index].displayFull();
}
