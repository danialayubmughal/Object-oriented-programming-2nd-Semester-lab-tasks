#include<iostream>
using namespace std;
class Person{
	string name;
	int age;
	public:
		void setPerson(string n,int a){
			name=n;
			age=a;
		}
			void showPerson(){
				cout<<"Name:"<<name<<endl;
				cout<<"Age:"<<age<<endl;
					}
				
};
class Student:public Person{
	int rollNumber;
    public:
    	void setStudent(string n,int a,int r){
		setPerson(  n, a);
  rollNumber=r;  		
		}
void showStudent(){
	showPerson();
	cout<<"Roll Number:"<<rollNumber<<endl;
}

};