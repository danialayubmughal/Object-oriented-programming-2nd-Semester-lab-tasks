#include<iostream>
#include"Shape.h"
#include"Circle2.h"
#include"Rectanglee.h"
using namespace std;
int main(){
	Shape *s1=new Circle2();
	Shape *s2=new Rectanglee();
	s1->draw();
	s2->draw();
	delete s1;
	delete s2;
}
