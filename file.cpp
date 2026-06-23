#include<iostream>
#include<fstream>
using namespace std;

int main(){
	fstream file;
	//open file
	file.open("C:/Users/MSI/Desktop/Basic code/Basic c++/data.txt",ios::in);
	//read file
	string text;
	while(getline(file,text)){
		cout<<text<<endl;
	}
	file.close();
		return 0;
}