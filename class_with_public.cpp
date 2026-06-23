#include<iostream>
using namespace std;
class Person{
	public://access modifier
	//data member
	string name,gender,address;
	int age;
	void InputPerson(){
	cout<<"Input Name:";cin>>name;
	cout<<"Input Address:";cin>>address;
	cout<<"Input Age:";cin>>age;
	}
	void OutputPerson(){
	cout<<"Name:"<<name<<endl;
	cout<<"age:"<<age<<endl;
	cout<<"address:"<<address;
	}
}p1;
int main(){
	p1.InputPerson();
	p1.OutputPerson();
	return 0;
}
