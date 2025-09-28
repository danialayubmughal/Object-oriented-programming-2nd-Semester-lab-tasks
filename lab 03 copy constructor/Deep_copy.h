#include<iostream>
using namespace std;
class BankAccount2{
	private:
		double *balance;
		public:
			BankAccount2(double amount){
				balance=new double(amount);
			}
			BankAccount2(const BankAccount2& other){
				balance=new double(*(other.balance));
			}
			void setBalance(double amount){
				*balance=amount;
			}
			void showBalance(){
				cout<<"Balance:"<<*balance<<endl;
			}
			~BankAccount2(){
			//	cout<<"....Destructor called...."<<endl;
			}
};