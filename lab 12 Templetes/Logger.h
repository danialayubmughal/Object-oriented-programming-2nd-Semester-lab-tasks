#include<iostream>
#include<string>
using namespace std;
template <typename T>
class Logger{
	public:
		void log(T message){
			cout<<"LOG:"<<message<<endl;
		}
};