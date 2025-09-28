#include<iostream>
using namespace std;
class Distance{
private:
double feet;
double inches;
public:
Distance (double feet=0,double inches=0){
	this->feet=feet;
	this->inches=inches;
}	
void input(){
	cout<<"Enter feet:"<<endl;
	cin>>feet;
	cout<<"Enter inches:"<<endl;
	cin>>inches;
}
bool operator==(Distance d){
	return (feet==d.feet&&inches==d.inches);
}
};