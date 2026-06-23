#include<iostream>
using namespace std;
class Employee{
	public:
		int code;
		string name;
		char sex;
		float salary;
		void Input(){
			cout<<"Input code:";cin>>code;
			cout<<"Input name:";cin>>name;
			cout<<"Input sex:";cin>>sex;
			cout<<"Input salary:";cin>>salary;
		}
		void Output(){
			cout<<"code:"<<code<<endl;
			cout<<"name:"<<name<<endl;
			cout<<"sex:"<<sex<<endl;
			cout<<"salary:"<<salary<<endl;
		}
};
int main(){
	Employee n;
	n.Input();
	n.Output();
	return 0;
}