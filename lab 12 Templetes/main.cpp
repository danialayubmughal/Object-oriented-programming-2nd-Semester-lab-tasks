#include<iostream>
#include<cmath>
#include"Calculator.h"
#include"Logger.h"
using namespace std;
int main(){
	cout<<"======= TASK 01:CALCULATOR======="<<endl;
		try{
	Calculator<double> c;
	double num1,num2;
	char operation;
	cout<<"Enter first number:"<<endl;
	cin>>num1;
	cout<<"Enter operation(+,-,*,/):"<<endl;
	cin>>operation;
	cout<<"Enter second number:"<<endl;
	cin>>num2;
		double result;
		switch(operation){
			case'+':
			cout<<"Result:"<<c.add(num1,num2)<<endl;
				break;
				case'-':
					cout<<"Result:"<<c.subtract(num1,num2)<<endl;
					break;
					case'*':
					cout<<"Result:"<<c.multiply(num1,num2)<<endl;
					break;
					case'/':
					cout<<"Result:"<<c.divide(num1,num2)<<endl;
					break;
					default:
						throw runtime_error("Invalid Operator.");
		}
	}
	catch(const exception& e){
		cerr<<"Error:"<<e.what()<<endl;
	}
	cout<<"=========TASK 02: LOGGER======="<<endl;
	Logger<string>stringLogger;
	Logger<int> intLogger;
	stringLogger.log("Application started");
	stringLogger.log("User logged in");
	intLogger.log(42);
	intLogger.log(100);
	return 0;
	return 0;
	
}