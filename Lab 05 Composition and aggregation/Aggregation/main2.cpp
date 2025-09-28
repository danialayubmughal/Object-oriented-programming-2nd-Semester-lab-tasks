#include<iostream>
#include"Calculator2.h"
#include"Student.h"
using namespace std;
int main(){
	Calculator2* c;
	Student s1(c);
	Student s2(c);
	s1.performOperation('+',2,3);
	s2.performOperation('*',3,5);
}