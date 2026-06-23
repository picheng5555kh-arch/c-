#include<iostream>
using namespace std;
	class Person{
		public:
			string name;
			
	};
	class Student{
		public:
			int age;
			
	};
	class Teacher:public Person,public Student{
		
	};
int main(){
		Teacher t;
		t.name="Superman";
		t.age=12;
		cout<<"Name"<<t.name<<endl;
		cout<<"Gender:"<<t.age<<endl;
	return 0;
}