#include<iostream>
#include<iomanip>
using namespace std;
//	class Test{
//		public:
//			int a,b,c;
//	};
/*class Person{
	private:
		int id;
		string name;
		char gender;
	public:
		void Input(){
			cout<<"Enter id:";cin>>id;
			cout<<"Enter name:";cin>>name;
			cout<<"Enter gender:";cin>>gender;
		}
		void Output(){
			cout<<"id:"<<id<<setw(10)<<"name:"<<name<<setw(10)<<"gender:"<<gender<<endl;
		}
};*/
class student{
	private:
		int id;
		char gender;
	public:
	//setter
	void set(int ID,char Gende){
		id=ID;
		gender=Gende;
	}
	//get
	int getID(){
		return id;
	}
	char setgeder(){
		return gender;
	}
};
int main(){
//	Test number;
//	number.a=12;
//	number.b=22;
//	number.c=23;
//	cout<<"a="<<number.a<<endl;
//	cout<<"b="<<number.b+number.c*10<<endl;
//Person n1;
//n1.Input();
//n1.Output();
student m;
m.set(12,'m');
m.getID();
m.setgeder();
	cout<<m.getID();
	return 0;
}