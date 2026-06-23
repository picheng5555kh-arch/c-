#include<iostream>
using namespace std;
class Animal{
	public:
		string name,color,type;
};
class Dog:public Animal{
};
class Cat:public Animal{
};
class Pig:public Animal{
};
int main(){
	Dog d;
	Cat c;
	Pig	p;
	d.name="kiki";
	c.name="baby";
	p.name="cici";
	cout<<"name:"<<d.name<<endl;
	cout<<"name:"<<c.name<<endl;
	cout<<"name:"<<p.name<<endl;
	
	return 0;
}