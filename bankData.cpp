#include <iostream>
#include <string>
#include "bankData.h"

//function definitions

bankData::bankData() {     
	accountNumber = "000";
	accountHolderName = "N/A";
	balance = 0;
}
bankData::bankData(std::string accNum, std::string holderName, double initialBalance) {
	accountNumber = accNum;
	accountHolderName = holderName;
	balance = initialBalance;
}

std::string bankData::getAccountNumber() const {
	return accountNumber;
}
std::string bankData::getAccountHolderName() const {
	return accountHolderName;
}
double bankData::getBalance() const {
	return balance;
}
void bankData::setAccountHolderName(const std::string newName) {
	accountHolderName = newName;
}
void bankData::deposit(double amount) {
	if (amount > 0) {
		balance = balance + amount;
	}	
}
void bankData::withdraw(double amount) {    //i was having an issue with the withdraw function at first
	if (amount > 0 && amount <= balance) {  //it just wouldn't change the balance, i think it was the if expression in main
		balance = balance - amount;
	}
}
