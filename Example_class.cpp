#include<iostream>
using namespace std;
class Teacher{
	public:
		int id;
		string name,subject,salary;
		void InputTeacher(){
			cout<<"Input ID:";cin>>id;
			cout<<"Input Name:";cin>>name;
			cout<<"Input Subject:";cin>>subject;
			cout<<"Input Salary:";cin>>salary;
		}
		void OutputTeacher(){
			cout<<"Input ID:"<<id<<endl;
			cout<<"Input Name:"<<name<<endl;
			cout<<"Input Subject:"<<subject<<endl;
			cout<<"Input Salary:"<<salary<<endl;
		}
}e1;
int main(){
	e1.InputTeacher();
	e1.OutputTeacher();
		
	return 0;
}