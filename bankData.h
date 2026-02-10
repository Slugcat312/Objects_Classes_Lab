#ifndef BANKDATA_H
#define BANKDATA_H
#include <string>

//prototypes

class bankData{
	public:
		bankData();
		bankData(std::string accNum, std::string holderName, double initialBalance);
		std::string getAccountNumber() const;
		std::string getAccountHolderName() const;
		double getBalance() const;
		void setAccountHolderName(const std::string newName);
		void deposit(double amount);
		void withdraw(double amount);

	private:
		std::string accountNumber;
		std::string accountHolderName;
		double balance;
};

#endif 