#include<iostream>
#include"Shape.h"
using namespace std;
class Rectangle:public Shape{
	private:
		double length;
		double width;
		public:
			Rectangle(double l,double w){
				length=l;
				width=w;
			}
			double area() override{
				return length*width;
			}
};