#include<iostream>
using namespace std;
class employee{
	public:
		int code;
		string name;
		char sex;
		float salary;
		void Input(){
			cout<<"Enput :code";cin>>code;
			cout<<"Enput :name";cin>>name;
			cout<<"Enput :sex";cin>>sex;
			cout<<"Enput :salary";cin>>salary;
		}
		void Output(){
			cout<<"code:"<<code<<endl;
			cout<<"name:"<<name<<endl;
			cout<<"sex:"<<sex<<endl;
			cout<<"salary:"<<salary<<endl;
		}
		employee(){
			code=23;
			name="sok";
			sex='m';
			salary=431.22;
			
		}
};
int main(){
	employee n;
	n.Input();
	n.Output();
	return 0;
}