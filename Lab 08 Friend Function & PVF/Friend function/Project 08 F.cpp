#include<iostream>
#include"Rectangle.h"
#include"Circle.h"
using namespace std;
double totalArea( Rectangle rec, Circle cir){
	return rec.area()+cir.area();
}
int main(){
	double length,width,radius;
	cout<<"Enter length  of rectangle:"<<endl;
	cin>>length;
	cout<<"Enter  width of rectangle:"<<endl;
	cin>>width;
	cout<<"Enter circle radius:"<<endl;
	cin>>radius;
	Rectangle rect(length,width);
	Circle circ(radius);
	cout<<"Area of Rectangle:"<<rect.area()<<endl;
		cout<<"Area of Circle:"<<circ.area()<<endl;
	cout<<"Combined total area:"<<totalArea(rect,circ);
	
	
}