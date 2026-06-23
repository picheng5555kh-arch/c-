#include<iostream>
using namespace std;
class Animal{
	public:
	virtual	void makeSound(){
			cout<<"Animal make a sound."<<endl;
		}
};
class Cat:public Animal{
	public:
		void makeSound(){
			cout<<"Meoe Meow"<<endl;
		}
};
int main(){
	Animal a;
	Cat c;
	Animal* ptr=&c;//va jab vaule mun ke
	a.makeSound();
	c.makeSound();
	ptr->makeSound();
	return 0;
}