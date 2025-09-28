#include<iostream>
using namespace std;
class Circle;
class Rectangle{
	private:
		double length;
		double width;
		public:
			Rectangle(double l,double w){
				length=l;
				width=w;
			}
			double area(){
				return length*width;
			}
			friend double totalArea( Rectangle rec, Circle cir);
};