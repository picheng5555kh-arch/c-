//Sytax of Inherithance in c++
// Base class super class,Parent class mother
//sub class devived class child class child
// class child_className:access modifier pareant_class_Ncame{
#include<iostream>
using namespace std;
//Parent class
	class Person{
		private:
			string name,gender;
			int age;
		protected:
			void setPeerson(){
				cout<<"Input name:";cin>>name;
			}
			void bbq(){
				cout<<name;
			}
	};
//Child class
	class Student:public Person {
		public:
			void Input(){
			
			setPeerson();
	}
		void Output(){
			bbq();
		}
	};
int main(){
	Student s;
	s.Input();
	s.Output();
	return 0;
}