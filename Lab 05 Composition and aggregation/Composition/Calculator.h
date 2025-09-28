#include<iostream>
#include<string>
using namespace std;
class Calculator{
	private:
		Display display;
		public:
			void add(double a,double b){
				double result=a+b;
				display.showResult(result);
			}
			void multiply(double a,double b){
				double result=a*b;
				display.showResult(result);
			}
			double getlastResult(){
				return display.getLastResult();
			}
};