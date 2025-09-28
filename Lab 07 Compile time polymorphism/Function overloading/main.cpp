#include<iostream>
#include"Calculator.h"
using namespace std;
int main(){
	Calculator c1(10,5);
	cout<<"Using constructor values:"<<endl;
	cout<<"Add:"<<c1.add()<<endl;
	cout<<"Subtract:"<<c1.subtract()<<endl;
	cout<<"Multiply:"<<c1.multiply()<<endl;
	cout<<"Divide:"<<c1.divide()<<endl;
	cout<<"Using overloaded functions with diiferent values:"<<endl;
	Calculator c2(0,0);//dummy
	cout<<"Add:"<<c2.add(2.4,6.7)<<endl;
    cout<<"Subtract:"<<c2.subtract(10,6)<<endl;
	cout<<"Multiply:"<<c2.multiply(2,5)<<endl;
	cout<<"Divide:"<<c2.divide(20,10)<<endl;	
	
}
