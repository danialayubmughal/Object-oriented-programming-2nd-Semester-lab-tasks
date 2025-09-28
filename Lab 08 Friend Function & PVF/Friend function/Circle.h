#include<iostream>
using namespace std;
class Circle{
	private:
		double radius;
		public:
			Circle(double r){
				radius=r;
			}
			double area(){
				return 3.14*radius*radius;
			}
			friend double totalArea( Rectangle rec,Circle cir);
};