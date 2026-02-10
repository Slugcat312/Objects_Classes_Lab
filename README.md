# Objects_And_Classes


# bankData class
## Data Dictionary

| Attribute           | Data Type     | Description                        |
|---------------------|---------------|------------------------------------|
| `accountNumber`     | `std::string` | The number of the account.         |
| `accountHolderName` | `std::string` | The name of the account holder.    |
| `balance`           | `double`      | How much money the account holds.  |

## Methods List

| Method Signature                                | Return Type   | Description                              |
|-------------------------------------------------|---------------|------------------------------------------|
| `bankData()`                                    | (Constructor) | Default constructor.                     |
| `bankData(accNum, holderName, initialBalance)`  | (Constructor) | Parameterized constructor.               |
| `getAccountNumber() const`                      | `std::string` | Gets the number of the account.          |
| `getAccountHolderName() const`                  | `std::string` | Gets the name of the account holder.     |
| `getBalance() const`                            | `double`      | Gets the balance of the account.         |
| `setAccountHolderName()`                        | `void`        | Changes the name of the account holder.  |
| `deposit(amount)`                               | `void`        | Deposits funds to the balance.           |
| `withdraw(amount)`                              | `void`        | Withdraws funds from the balance.        |