#include<iostream>
using namespace std;

class ATM{
private:
    string accountHolder;
    double balance;

public:
    ATM(string name, double initialbalance){
        name=accountHolder;
        balance=initialbalance;
        cout<<"Account is created successfully of "<<name<<"having balance $"<<balance;

    }

    void display(double amount){
        if(amount>0){
            balance+=amount;
            cout<<amount<<"Amount deposite. Total balance "<<balance<<endl;
        }
        else{
            cout<<"Invalid deposite amount!!"<<endl;
        }
    }

    void withdraw(double amount){
        if(amount>0 && amount <=balance){
            balance-=amount;
            cout<<amount<<"has be withdraw. Current balance "<<balance<<endl;
        }
    }
};