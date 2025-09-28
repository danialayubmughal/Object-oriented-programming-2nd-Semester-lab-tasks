#include<iostream>
using namespace std;
class Printer{
public:
void print_document(){
	cout<<"Printing document."<<endl;
}	
};
class Scanner{
public:
void scan_document(){
	cout<<"Scanning document."<<endl;
}	
};
class Photocopier:public Printer,public Scanner{
	public:
		void photocoping(){
			cout<<"Photocoping document."<<endl;
			scan_document();
			print_document();
		}
		
};
int main(){
	Photocopier photocopier;
	photocopier.scan_document();
	photocopier.print_document();
	photocopier.photocoping();
	return 0;
}