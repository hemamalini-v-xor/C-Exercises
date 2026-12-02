#include<iostream>
using namespace std;

class BankAccount{
    private:
        double balance;

    public:
        BankAccount(double b){
            balance=b;
        }
        void deposit(double amount){
            balance+=amount;
        }
        void withdraw(double amount){
            if(amount<=balance){
                balance-=amount;
            }
            else{
                cout<<"Insufficient balance\n";
            }
        }
        void displayBalance(){
            cout<<"Balance: "<<balance<<"\n";
        }
};

int main()
{
    BankAccount acc(5000);
    acc.displayBalance();
    acc.deposit(2000);
    acc.displayBalance();
    acc.withdraw(1000);
    acc.displayBalance();
    return 0;
}