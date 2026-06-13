#include "PhoneBook.hpp"

int main() {
    PhoneBook phoneBook;
    std::string command;
    
    phoneBook.showInstructions();
    
    while (true) {
        std::cout << "Enter command (ADD/SEARCH/EXIT): ";
        std::getline(std::cin, command);
        if (std::cin.eof())
        {
            std::cout << "\nEOF ===> BY\n";
			return (-1);
        }
        
        if (command == "ADD") {
            phoneBook.addContact();
        }

        else if (command == "SEARCH") {
            phoneBook.searchContact();
        } 
        
        else if (command == "EXIT") {
            std::cout << "\nBY\n" << std::endl;
            break;
        } 
        
        else if (!command.empty()) {
            std::cout << "Invalid command. Please use ADD, SEARCH, or EXIT.\n" << std::endl;
        }
    }
    
    return 0;
}
