#include<iostream>
using namespace std;
class Person{
	string name;
	int age;
	public:
		Person(string n,int a){
			name=n;
			age=a;
		}
		void display_person_info(){
			cout<<"Name:"<<name<<endl;
			cout<<"Age:"<<age<<endl;
		}
};
class Student:public Person{
	string student_id;
	public:
		Student(string n,int a,string id):Person(n,a){
			student_id=id;
		}
		void display_student_info(){
			display_person_info();
			cout<<"Student ID:"<<student_id<<endl;
		}
};
int main(){
	cout<<"Student Information."<<endl;
	Student s1("Ahamed",24,"s1279d");
	s1.display_student_info();
}