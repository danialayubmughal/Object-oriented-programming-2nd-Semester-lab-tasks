#include<iostream>
using namespace std;
class Display{
	double lastResult;
	public:
		Display(){
			lastResult=0;
		
		}
		void showResult(double r){
			cout<<"Result:"<<r<<endl;
			lastResult=r;
		}
		
		double getLastResult(){
			return lastResult;
		}
	
};