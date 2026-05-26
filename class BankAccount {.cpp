class BankAccount {

private:
    // Private variables hidden from direct access outside the class
    std::string ownerName;
    double balance;

public:
    // Constructor to initialize variables
    BankAccount(std::string name, double initialBalance) {

        ownerName = name;

        if (initialBalance > 0) {
            balance = initialBalance;
        }
        else {
            balance = 0;
            cout << "Invalid Initial Balance!!!!! Please Set To 0" <<end1;
        }   