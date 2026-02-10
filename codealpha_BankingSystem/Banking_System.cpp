#include <iostream>
#include <vector>
#include <ctime>
using namespace std;

/* Transaction class */
class Transaction 
{
    string type;
    double amount;
    string description;
    string timeStamp;

    public:
    Transaction(string t, double amt, string desc) 
	{
        type = t;
        amount = amt;
        description = desc;

        time_t now = time(0);           //it store current timing of a transaction all below function store in ctime
        timeStamp = ctime(&now);
        timeStamp.pop_back(); // remove newline
    }

    void display()
	{
        cout << timeStamp << " | "<< type << " | Rs."<< amount << " | "<< description << endl;
    }
};

class Account 
{
    string accountNumber;
    double balance;
    vector<Transaction> transactions;

    public:
    Account(string accNo) 
	{
        accountNumber = accNo;
        balance = 0.0;
    }

    string getAccountNumber()
	{
        return accountNumber;
    }

    void deposit(double amount) 
	{
        if (amount <= 0) {
            cout << "Invalid amount!\n";
            return;
        }

        balance += amount;
        Transaction t("DEPOSIT", amount, "Amount deposited");
        transactions.push_back(t);

        cout << "Deposit successful.\n";
    }

    bool withdraw(double amount) 
	{
        if (amount <= 0 || amount > balance) 
		{
            cout << "Invalid or insufficient balance!\n";
            return false;
        }

        balance -= amount;
        Transaction t("WITHDRAW", amount, "Amount withdrawn");
        transactions.push_back(t);

        cout << "Withdrawal successful.\n";
        return true;
    }

    void transfer(Account &toAccount, double amount) 
	{
        if (withdraw(amount)) 
		{
            toAccount.deposit(amount);
            Transaction t("TRANSFER", amount,"Transferred to " + toAccount.accountNumber);
            transactions.push_back(t);
            cout << "Transfer successful.\n";
        }
    }

    void displayAccountInfo()
	{
        cout << "\nAccount Number : " << accountNumber;
        cout << "\nBalance        : ₹" << balance << endl;
    }

    void showRecentTransactions()
	{
        cout << "\nRecent Transactions:\n";

        int size = transactions.size();
        if (size == 0) 
		{
            cout << "No transactions available.\n";
            return;
        }

        int start = (size > 5) ? size - 5 : 0;
        for (int i = start; i < size; i++) 
		{
            transactions[i].display();
        }
    }
};



class Customer 
{
    string customerId;
    string name;
    vector<Account> accounts;

public:
    Customer(string id, string n) 
	{
        customerId = id;
        name = n;
    }

    void createAccount(string accNo) 
	{
        accounts.push_back(Account(accNo));
        cout << "Account created successfully.\n";
    }

    Account* getAccount(string accNo) 
	{
        for (int i = 0; i < accounts.size(); i++) 
		{
            if (accounts[i].getAccountNumber() == accNo)
                return &accounts[i];
        }
        return NULL;
    }

    void displayCustomerInfo() const 
	{
        cout << "\nCustomer ID : " << customerId;
        cout << "\nName        : " << name << endl;
    }
};


int main() 
{

    Customer customer("C101", "Anuja");
    int choice;

    do {
        cout << "\n----- BANKING MENU -----\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Transfer Money\n";
        cout << "5. View Account Info\n";
        cout << "6. View Recent Transactions\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        string accNo, toAccNo;
        double amount;

        switch (choice) {

        case 1:
            cout << "Enter new account number: ";
            cin >> accNo;
            customer.createAccount(accNo);
            break;

        case 2:
            cout << "Enter account number: ";
            cin >> accNo;
            cout << "Enter amount: ";
            cin >> amount;
            if (customer.getAccount(accNo))
                customer.getAccount(accNo)->deposit(amount);
            else
                cout << "Account not found!\n";
            break;

        case 3:
            cout << "Enter account number: ";
            cin >> accNo;
            cout << "Enter amount: ";
            cin >> amount;
            if (customer.getAccount(accNo))
                customer.getAccount(accNo)->withdraw(amount);
            else
                cout << "Account not found!\n";
            break;

        case 4:
            cout << "From Account: ";
            cin >> accNo;
            cout << "To Account: ";
            cin >> toAccNo;
            cout << "Enter amount: ";
            cin >> amount;

            if (customer.getAccount(accNo) && customer.getAccount(toAccNo))
                customer.getAccount(accNo)->transfer(*customer.getAccount(toAccNo), amount);
            else
                cout << "Invalid account number!\n";
            break;

        case 5:
            cout << "Enter account number: ";
            cin >> accNo;
            if (customer.getAccount(accNo))
                customer.getAccount(accNo)->displayAccountInfo();
            else
                cout << "Account not found!\n";
            break;

        case 6:
            cout << "Enter account number: ";
            cin >> accNo;
            if (customer.getAccount(accNo))
                customer.getAccount(accNo)->showRecentTransactions();
            else
                cout << "Account not found!\n";
            break;

        case 7:
            cout << "Thank you for using the banking system.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}
