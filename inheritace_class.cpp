#include<iostream>
using namespace std;
class Person{
	public:
	int ID;
	string name,sex;
	Person(){
		ID=123;
		name="Sok";
		sex="male";
	}
	void Input(){
		cout<<"Input ID:";cin>>ID;
		cout<<"Input name:";cin>>name;
		cout<<"Input sex:";cin>>sex;
	}
	void Output(){
		cout<<"ID:"<<ID<<endl;
		cout<<"name"<<name<<endl;
		cout<<"sex:"<<sex<<endl;
		
	}
};
class Employee:public Person{
	public:
};
class Student:public Employee{
	public:
};
int main(){
	Employee n;
	n.Input();