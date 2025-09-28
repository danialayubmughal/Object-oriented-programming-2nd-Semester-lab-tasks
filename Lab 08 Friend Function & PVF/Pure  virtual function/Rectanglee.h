#include<iostream>
using namespace std;
class Rectanglee:public Shape{
	public:
		void draw() override{
			cout<<"Drawing a reactangle"<<endl;
		}
};