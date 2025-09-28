#include<iostream>
#include"Distance.h"
using namespace std;
int main(){
	Distance d1,d2;
	cout<<"Enter first distance:"<<endl;
	d1.input();
	cout<<"Enter second distance:"<<endl;
	d2.input();
	if(d1==d2){
		cout<<"Distance1 and Disatnce 2 are equal"<<endl; 
	}else{
			cout<<"Distance1 and Disatnce 2 are not equal"<<endl;
	}
}