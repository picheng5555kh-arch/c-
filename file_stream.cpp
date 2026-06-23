#include<iostream>
#include<fstream>
using namespace std;
int main(){
	//open
	fstream file;
	file.open("C:/Users/MSI/Desktop/Basic code/Basic c++/data.txt",ios::out|ios::app);
	//write
	string text;
	cout<<"Input your text:";getline(cin,text);
	file<<text;
	cout<<"Write successful";
	//close
	file.close();
	return 0;
}