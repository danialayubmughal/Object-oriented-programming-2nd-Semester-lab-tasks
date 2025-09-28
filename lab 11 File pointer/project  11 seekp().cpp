#include<iostream>
#include<fstream>
using namespace std;
int main(){
		cout<<"=====TASK 03:MOVE PUT POINTER SEEKP()===="<<endl;
	fstream file("student.txt",ios::in|ios::out|ios::trunc);
	file<<"01,Ali,3.5\n";
	file<<"02,Umer,2.5\n";
	file<<"03,Usman,3.0\n";
	file<<"04,Ahmed,4.0\n";
	cout<<"The position of write pointer after writing :"<<file.tellp()<<endl;
	file.seekp(-13,ios::cur);
	file<<"05,Nadir,2.9";
	file.close();
}