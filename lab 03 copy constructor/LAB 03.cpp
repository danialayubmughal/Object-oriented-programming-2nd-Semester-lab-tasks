 #include<iostream>
 #include"Shallow_copy.h"
 #include"Deep_copy.h"
 #include"Single_inheritance.h"
 #include"Inheritance_constructor.h"
using namespace std;
int main(){
cout<<"============================01======================"<<endl;
	BankAccount acc1(722673.34);
	BankAccount acc2=acc1;
	acc1.setBalance(20.0);
	cout<<"*******Account 1:******* "<<endl;
	acc1.showBalance();
	cout<<"*******Account 2:******* "<<endl;
	acc2.showBalance();
cout<<"============================02======================"<<endl;
	BankAccount2 acc3(1000.0);
	BankAccount2 acc4=acc3;
	acc4.setBalance(2000.0);
	cout<<"******Account 1:******"<<endl;
	acc3.showBalance();
	cout<<"******Account 2:*******"<<endl;
	acc4.showBalance();
	
cout<<"============================03======================"<<endl;	
    Student s;
	s.setStudent("Ali",23,20);
	s.showStudent();
cout<<"============================04======================"<<endl;		
Rectangle r;
	return 0;
}