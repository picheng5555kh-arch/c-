#include<iostream>
using namespace std;
class Person{
	public:
		int id;
		string name,sex,dob;
		Person(){
			id=123;
			name="sok";
			sex="Male";
			dob="12 December 2007";
		}
		Person(int ID,string Name,string Sex,string Dob){
			id=ID;
			name=Name;
			sex=Sex;
			dob=Dob;
		}
		void Input(){
			cout<<"Id:";cin>>id;
			cout<<"Name:";cin>>name;
			cout<<"Sex:";cin>>sex;
			cout<<"Dob:";cin>>dob;
		}
		void  Output(){
			cout<<"Id:"<<id<<endl;
			cout<<"Name:"<<name<<endl;
			cout<<"Sex:"<<sex<<endl;
			cout<<"Dob:"<<dob<<endl;
		}
		
};
class Employee:public Person{
};
class Student:public Person{
};

int main(){
	Person m(12,"Sok","F","12 08 2008");
	cout<<"Id:"<<m.id<<endl;
	cout<<"Name:"<<m.name<<endl;
	cout<<"Sex:"<<m.sex<<endl;
	cout<<"Dob:"<<m.dob<<endl;
	Person m1;
	m1.Input();
	m1.Output();
	Employee n;
	cout<<"====>>Input Employee<<====="<<endl;
	n.Input();
	cout<<"====>>Output Employee<<====="<<endl;
	n.Output();
	Student c;
	cout<<"====>>Input Student<<====="<<endl;
	c.Input();
	cout<<"====>>Output Student<<====="<<endl;
	c.Output();
	return 0;
}