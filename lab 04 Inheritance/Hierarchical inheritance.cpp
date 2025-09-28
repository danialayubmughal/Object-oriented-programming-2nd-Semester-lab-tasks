#include<iostream>
using namespace std;
class Employee{
	string name;
	double salary;
	public:
		Employee(string n,double s){
			name=n;
			salary=s;
		}
		void display_employee(){
			cout<<"Name:"<<name<<endl;
			cout<<"Salary:"<<salary<<endl;
		}
};
class Developer:public Employee{
	string programming_language;
	public:
		Developer(string n,double s,string PL):Employee(n,s){
			programming_language=PL;
		}
		void display_developer(){
			display_employee();
			cout<<"Programming language:"<<programming_language<<endl;
		}
	
};
class Designer:public Employee{
	string design_tool;
	public:
		Designer(string n,double s,string dt):Employee(n,s){
			design_tool=dt;
		}
		void display_designer(){
			display_employee();
			cout<<"Design tool:"<<design_tool<<endl;
		}
};
int main(){
	Developer dev("Ali",67000.0,"C++");
	cout<<"****Developer Information****"<<endl;
	dev.display_developer();
	Designer des("Khan",490000.0,"Adobe photoshop");
	
	cout<<"****Designer Information****"<<endl;
	des.display_designer();
	return 0;
}