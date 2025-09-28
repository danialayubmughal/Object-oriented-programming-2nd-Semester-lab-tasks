#include<iostream>
using namespace std;
class Circle2:public Shape{
	void draw() override{
		cout<<"Drawing a circle:"<<endl;
	}
};