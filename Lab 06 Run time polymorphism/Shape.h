#include<iostream>
using namespace std;
class Shape{
	public:
		virtual double area()=0;
		//{
		//	cout<<"Area of a shape"<<endl;
		//}
		virtual ~Shape(){
		}
};