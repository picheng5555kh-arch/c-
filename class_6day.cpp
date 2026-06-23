#include<iostream>
using namespace std;
	class Employee{
		public:
			int code;
			string name;
			char sex;
			float salary;
		Employee(){
			code=123;
			name="Kong";
			sex='M';
			salary=12.321;
		}
		Employee(int Code,string Name,char Sex,float Salary){
			code=Code;
			name=Name;
			sex=Sex;
			salary=Salary;
		}
		void Input(){
				cout<<"Input code:";cin>>code;
				cout<<"Input Name:";cin>>name;
				cout<<"Input Sex:";cin>>sex;
				cout<<"Input Salary:";cin>>salary;
			}
		void Output(){
			cout<<"Input code:"<<code<<endl;
			cout<<"Input Name:"<<name<<endl;
			cout<<"Input Sex:"<<sex<<endl;
			cout<<"Input Salary:"<<salary<<endl;
		}	
	};
int main(){
	Employee s(1234,"Tong",'f',123);
			cout<<" code:"<<s.code<<endl;
			cout<<" Name:"<<s.name<<endl;
			cout<<" Sex:"<<s.sex<<endl;
			cout<<" Salary:"<<s.salary<<endl;
		Employee s1;
		s1.Input();
		s1.Output();
	
	return 0;
}