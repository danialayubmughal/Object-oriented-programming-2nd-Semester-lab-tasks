#include<iostream>
using namespace std;
class BankAccount{
double *balance;
public:
BankAccount(double amount){
	balance=new double(amount); 
}	
void setBalance(double amount){
	*balance=amount;
}
void showBalance(){
	cout<<"Balance:"<<*balance<<endl;
}
~BankAccount(){
	delete balance;
//	cout<<"Destructor called:"<<endl;
}
};