#include<iostream>
#include<fstream>
#include<string>
using namespace std;
void task1(){
	cout<<"===Task 1:Create,Write,Read,and Append==="<<endl;
	//create and write file
	ofstream Writefile("notes.txt");
	if(Writefile.is_open()){
	Writefile<<"This is line 1\n";
	Writefile<<"This is line 2\n";
	Writefile<<"This is line 3\n";
	Writefile.close();
	cout<<"File created and initial content written\n";
}
	//read and display
	ifstream readFile("notes.txt");
	string line;
		if(readFile.is_open()){
	while(getline(readFile,line)){
		cout<<line<<endl;
	}
	readFile.close();
}
	//append
	ofstream appendFile("notes.txt",ios::app);
	if(appendFile.is_open()){
	appendFile<<"Name:Ali\n";
	appendFile<<"Roll Number:2\n";
	appendFile.close();
	cout<<"Data append sucessfully"<<endl;
}	
}

void task2(){
cout<<"===Task 2:Count Lines==="<<endl;
ifstream file("notes.txt");
	string line;
	int lineCount=0;
	if(file.is_open()){
		while(getline(file,line)){
			lineCount++;
		}
			file.close();
			cout<<"Total Number of lines:"<<lineCount<<endl;
		}
	}
void task3(){
	cout<<"===Task 03:Copy file"<<endl;
	ifstream source("notes.txt");
	ofstream dest("notes_copy.txt");
	string line;
	if(source.is_open()&&dest.is_open()){
		while(getline(source,line)){
			dest<<line<<endl;
		}
		source.close();
		dest.close();
		cout<<"File copied to notes_copy.txt"<<endl;
	}
}
void task4(){
	cout<<"===Task 04: Student Details==="<<endl;
	//write student data
	ofstream write("student.txt");
	if(write.is_open()){
		write<<"Ali ,20\n";
		write<<"Umer ,30\n";
		write<<"Usman ,40\n";
        write.close();		
	}
	//read and display
	ifstream read("student.txt");
	string line;
	cout<<"Student Detail"<<endl;
	if(read.is_open()){
		while(getline(read,line)){
			cout<<line<<endl;
		}
		read.close();
	}
}	

int main(){
	task1();
	task2();
	task3();
	task4();
	return 0;
}