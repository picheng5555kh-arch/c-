#include<iostream>
using namespace std;
// defaul constructor
class Person{
	public:
		int age;
		string name,gender;
	Person(){
		age=18;
		name="Sok cheng";
		gender="Male";	
	}
// constructor with paramennter
	Person(int Age,string Name){
		age=Age;
		name=Name;
	}
}t;
int main(){
	cout<<"Age:"<<t.age<<endl;
	cout<<"Name:"<<t.name;
	return 0;
}