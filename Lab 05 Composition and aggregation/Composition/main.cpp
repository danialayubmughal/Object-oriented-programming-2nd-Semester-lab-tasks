#include<iostream>
#include"Display.h"
#include"Calculator.h"
using namespace std;
int main(){

	Calculator cal;
	cout<<"Addition:"<<endl;
	cal.add(5,6);
	cout<<"Multiplication:"<<endl;
	cal.multiply(4,3);
	cout<<"Last Result:"<<cal.getlastResult()<<endl;
}