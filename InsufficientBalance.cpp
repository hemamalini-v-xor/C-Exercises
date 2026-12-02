#include<iostream>
using namespace std;

class InsufficientBalance {

};

int main(){
    int balance=1000;
    int withdraw=1500;

    try{
        if(withdraw>balance){
            throw InsufficientBalance();

            balance-=withdraw;
        }
    }
    catch(InsufficientBalance){
        cout<<"Insufficient Balance"<<endl;
    }
}