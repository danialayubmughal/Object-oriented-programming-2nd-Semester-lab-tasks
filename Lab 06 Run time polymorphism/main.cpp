#include<iostream>
#include"Rectangle.h"
//#include"Shape.h"
#include"Circle.h"
using namespace std;
int main(){
	Shape* shape;
	Rectangle r(3,6);
	Circle c(4);
	shape=&r;
	cout<<"Area of Rectangle:"<<shape->area()<<endl;
	shape=&c;
	cout<<"Area of Circle:"<<shape->area()<<endl;
}