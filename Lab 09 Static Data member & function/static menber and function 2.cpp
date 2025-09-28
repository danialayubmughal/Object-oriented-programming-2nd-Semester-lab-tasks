#include<iostream>
using namespace std;
class Counter{
static int count;
public:
	Counter(){
		count++;
	
	}
	static void print(){
cout<<"Total object created so far:"<<count<<endl;	
}
};
int Counter::count=0;
int main(){
	Counter c1;
	Counter c2;
	Counter c3;
	Counter::print();
}