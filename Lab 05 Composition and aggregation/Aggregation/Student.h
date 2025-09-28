#include<iostream>
using namespace std;
class Student{
	private:
		Calculator2* calculator;
		public:
			Student(Calculator2 *c){
				calculator=c;
			}
			void performOperation(char operation,int a,int b){
				switch(operation){
					case'+':
						cout<<"Addition Result:"<<calculator->add(a,b)<<endl;
						break;
						case'*':
							cout<<"Multiplication Result:"<<calculator->multiply(a,b)<<endl;
							break;
							default:
								cout<<"Invalid operation"<<endl;
				}
				
			}
};