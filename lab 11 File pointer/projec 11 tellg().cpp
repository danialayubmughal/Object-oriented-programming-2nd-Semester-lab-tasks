#include<iostream>
#include<fstream>
using namespace std;
int main(){
	cout<<"======TASK 02:POSITION POINTER TELLG()"<<endl;
	fstream in("greet.txt",ios::in);
	cout<<"The position of read pointer before writing is:"<<in.tellg()<<endl;
	char ch;
	in.get(ch);
	cout<<"The position of read pointer after reading a single character is: "<<in.tellg()<<endl;
	in.close();
}