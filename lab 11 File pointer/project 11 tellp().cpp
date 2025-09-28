#include<iostream>
#include<fstream>
using namespace std;
int main(){
	fstream out("greet.txt",ios::out);
	cout<<"=====TASK 01:POSITION  POINTER TELLP()====="<<endl;
	cout<<"The position of write pointer before writing is:"<<out.tellp()<<endl;
	out<<"A";
	cout<<"The position of write pointer after writing a letter is :"<<out.tellp()<<endl;
	out.close();
}