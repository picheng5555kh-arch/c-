#include<iostream>
using namespace std;
class Animal{
	public:
		string name,gender,age;
		void InputAnimal(){
			cout<<"Input  name:";cin>>name;
			cout<<"Input gender:";cin>>gender;
			cout<<"Input age:";cin>>age;
		}
		void OutputAnimal(){
			cout<<"name:"<<name<<endl;
			cout<<"gender:"<<gender<<endl;
			cout<<"age:"<<age<<endl;
		}
};
int main(){
	int n;
	cout<<"Input n:";cin>>n;
	Animal s[n];
	for(int i=0;i<n;i++){
		s[i].InputAnimal();
	}
	for(int i=0;i<n;i++){
		s[i].OutputAnimal();
	}
	return 0;
}
