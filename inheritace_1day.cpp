#include<iostream>
using namespace std;
class Animal{
	public:
		string name,color;
		int age;
	void Input(){
		cout<<"Input name:";cin>>name;
		cout<<"Input color:";cin>>color;
		cout<<"Input age:";cin>>age;
	}	
	void Output(){
		cout<<"name:"<<name<<endl;
		cout<<"color:"<<color<<endl;
		cout<<"age:"<<age<<endl;
	}
};
class Dog:public Animal{
		public:
			
	};
int main(){
	Dog dog;
	dog.Input();
	dog.Output();
	return 0;
}