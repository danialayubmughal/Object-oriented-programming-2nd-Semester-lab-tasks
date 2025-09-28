#include<iostream>
//#include"Shape.h"
using namespace std;
class Circle:public Shape{
	private:
		double radius;
		public:
			Circle(double r){
				radius=r;
			}
			double area()override{
				return 3.14*radius*radius;
			}
         
};