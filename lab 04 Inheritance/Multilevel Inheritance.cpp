//#include<iostream>
//using namespace std;
//class Person{
//	private:
//	string name;
//	int age;
//	public:
//		Person(string n,int a){
//			name=n;
//			age=a;
//		}
//	void display_person(){
//		cout<<"Name:"<<name<<endl;
//		cout<<"Age:"<<age<<endl;
//	} 
//};
//class Employee:public Person{
//	string employee_id;
//	public:
//		Employee(string n,int a,string id):Person(n,a){
//			employee_id=id;
//		}
//		void display_employee(){
//			display_person();
//			cout<<"Employee ID:"<<employee_id<<endl;
//		}
//};
//class Manager:public Employee{
//	string department;
//	public:
//		Manager(string n,int a,string id,string dp):Employee(n,a,id){
//			department=dp;
//		}
//		void display_manager(){
//			display_employee();
//			cout<<"Department:"<<department<<endl;
//		}
//};
//int main(){
//	Manager m("Usman",23,"23err4","Software");
//	m.display_manager();
//	return 0;
//}