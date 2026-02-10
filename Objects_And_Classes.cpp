/*Name: Ashley Ball
Date: 2/9/2026
Purpose: Bank account 
Assignment Name: Objects and Classes 1*/
#include <iostream>
#include <vector>
#include "bankData.h"


int main() {
	std::vector<bankData> accounts;     //variables
	std::string accNum;
	std::string name;
	std::string newName;
	double balance;
	double amount;
	int choice;
	do {
		std::cout << "1. Create an account." << std::endl;         //menu, could have gone into a different function
		std::cout << "2. Deposit." << std::endl;                   //but I caught the flu while writing this, so I didn't
		std::cout << "3. Withdraw." << std::endl;
		std::cout << "4. Display all accounts." << std::endl;
		std::cout << "5. Change Account Holder Name." << std::endl;
		std::cout << "6. Exit" << std::endl;
		std::cin >> choice;

		switch (choice) {
		case 1:
			std::cout << "Enter account number:" << std::endl;
			std::cin >> accNum;
			std::cout << "Enter account name:" << std::endl;
			std::cin >> name;
			std::cout << "Enter balance:" << std::endl;
			std::cin >> balance;
				if (balance < 0) {
				std::cout << "Balance cannot be negative." << std::endl;
			}
				else {
				accounts.push_back(bankData(accNum, name, balance));     //puts the data in the vector
			}
			break;
		case 2: 
			if (accounts.empty()) {
				std::cout << "No accounts found." << std::endl;
			}
			std::cout << "Enter account number:" << std::endl;
			std::cin >> accNum;
			
			for (auto& acc : accounts) {    //I had to look this up because I did not know how to access private objects 
				if (acc.getAccountNumber() == accNum) {
					std::cout << "Enter deposit amount:" << std::endl;
					std::cin >> amount;
					if (amount <= 0) {
						std::cout << "Insufficient funds." << std::endl;
					}
					else {
						acc.deposit(amount);
						std::cout << "New balance: " << acc.getBalance() << std::endl;
					}
				}
				else {
					std::cout << "Account not found." << std::endl;
				}
			}
			
			break;
		case 3:
			if (accounts.empty()) {
				std::cout << "No accounts found." << std::endl;
			}
			std::cout << "Enter account number:" << std::endl;
			std::cin >> accNum;

			for (auto& acc : accounts) {
				if (acc.getAccountNumber() == accNum) {
					std::cout << "Enter withdrawl amount:" << std::endl;
					std::cin >> amount;
					if (0 > amount && balance <= amount) {
						std::cout << "Insufficient funds." << std::endl;
					}
					else {
						acc.withdraw(amount);
						std::cout << "New balance: " << acc.getBalance() << std::endl;
					}
				} //I have a problem with withdraw, it's when I put a "-" behind a character, it goes on for an infinite loop
				//it doesn't happen when it's in front, like -5, only when it's like 5- and I don't know how to fix that
				else {
					std::cout << "Account not found." << std::endl;
				}
			}
			break;
		case 4:
			if (accounts.empty()) {   
				std::cout << "No accounts found." << std::endl;
			}
			for (auto& acc : accounts) {
				std::cout << "Account Number: " << acc.getAccountNumber() << std::endl;
				std::cout << "Account Name: " << acc.getAccountHolderName() << std::endl;
				std::cout << "Account Balance: " << acc.getBalance() << std::endl; 
			} //displays all the accounts
			break;
		case 5:
			if (accounts.empty()) {
				std::cout << "No accounts found." << std::endl;
			}
			std::cout << "Enter account number:" << std::endl;
			std::cin >> accNum;

			for (auto& acc : accounts) {
				if (acc.getAccountNumber() == accNum) {
					std::cout << "Enter new account holder name: " << std::endl;
					std::cin >> newName;
					acc.setAccountHolderName(newName);
				} //it changes the name
				else {
					std::cout << "Account not found." << std::endl;
				}
			}
			break;
		case 6:
			std::cout << "Exitting." << std::endl;
			break;
		default:
			std::cout << "Invalid option." << std::endl;
		}
	} while (choice != 6);
		return 0;
}
