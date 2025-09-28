#include<iostream>
using namespace std;

double divide(double numerator,double denominator){
	if(denominator==0){
		throw runtime_error("Division by zero is not allowed.");
	}
	return numerator/denominator;
}
		int main(){
			cout<<"======TASK O1: DIVISION======"<<endl;
	try{

		double numerator,denominator;
		cout<<"Enter Numerator:"<<endl;
		cin>>numerator;
		cout<<"Enter Denominator:"<<endl;
		cin>>denominator;
		double result=divide(numerator,denominator);
		cout<<"Result:"<<result<<endl;
	}
	catch (const runtime_error& e){
		cout<<e.what()<<endl;
	}
	cout<<"======TASK 02:ARRY INDEXS====="<<endl;

    int arr[3] = {0, 0, 0};
    int index, value;
    
    cout << "Enter index (0-2): ";
    cin >> index;
    cout << "Enter value: ";
    cin >> value;
    
    try {
        if(index < 0 || index > 2) throw "Error: Index out of bounds!";
        arr[index] = value;
        cout << "Value stored successfully!" << endl;
    }
    catch(const char* error) {
        cout << error << endl;
    }
    
    return 0;
}
