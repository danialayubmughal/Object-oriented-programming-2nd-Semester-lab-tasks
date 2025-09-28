#include<iostream>
using namespace std;
class Calculator{
	private:
		double num1;
		double num2;
		public:
			Calculator(double a,double b){
				num1=a;
				num2=b;
			}
			double add(){
				return num1+num2;
			}
			double subtract(){
				return num1-num2;
		}
		double multiply(){
				return num1*num2;
			}
			double divide(){
				if(num2==0){
					cout<<"Error .Divide by zero"<<endl;
				}
				return num1/num2;
			}
				double add(double num1,double num2){
				return num1+num2;
			}
			double subtract(double num1,double num2){
				return num1-num2;
		}
		double multiply(double num1,double num2){
				return num1*num2;
			}
			double divide(double num1,double num2){
				if(num2==0){
					cout<<"Error .Divide by zero"<<endl;
				}
				return num1/num2;
			}
};