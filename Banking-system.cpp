#include<iostream>
void checkbal(double balance) {
    std::cout << "Your balance is: " << balance << '\n';
}
double deposit(double balance ) {
    double amount;
    std::cout << "Enter amount to be deposited: ";
    std::cin >> amount;
    if( amount <= 0) {
        std::cout << "Please enter a valid input your balance is: " <<  balance << '\n';
    } else {
        balance+=amount;
        std::cout << "Your new balance is: " << balance << '\n';
    }
    return balance;
}
double withdraw(double balance) {
    double amount;
    std::cout << "Enter amount to be withdrawn: ";
    std::cin >> amount;
    if(amount > balance) {
        std::cout << "Insufficent funds!" << '\n' << "Your balance is: " << balance << '\n';
    } else if(amount <= 0) {
        std::cout << "Please enter a valid input." << '\n';
        std::cout << "Your balance is: " << balance << '\n';
    } else {
        balance-=amount;
        std::cout << "Your remaining balance is: " << balance << '\n';    
    } 
    return balance;
}
int main() {
    double balance = 1500;
    int choice;
    do {
        std::cout << "Enter your choice: " << '\n';
        std::cout << "1. Show balance\n";
        std::cout << "2. Deposit money\n";
        std::cout << "3. Withdraw money\n";
        std::cout << "4. Exit\n";
        std::cin >> choice;
        switch (choice)
        {
        case 1:
            checkbal(balance);
            break;
        case 2:
            balance = deposit(balance);
            break;
        case 3:
            balance = withdraw(balance);
            break;
        case 4:
            break;
        default:
            std::cout << "Please enter a valid input between 1-4";
            break;
        }
    } while(choice != 4);
    return 0;
}