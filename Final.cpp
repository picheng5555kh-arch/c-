#include<iostream>
using namespace std;
class Person{
	public:
		int Id;
		string Name,Sex,DOB;
	Person(){
		Id=123;
		Name="sok cheng";
		Sex="Male";
		DOB="12/09/2007";
	}
	Person(int I,string N,string B,string S){
		I=Id;
		N=Name;
		B=DOB;
		S=Sex;
	}
	void Input(){
		cout<<"Input ID:";cin>>Id;
		cout<<"Input Name:";cin>>Name;
		cout<<"Input Sex:";cin>>Sex;
		cout<<"Input DOB:";cin>>DOB;
	}
	void Output(){
		cout<<"Input ID:"<<Id<<endl;
		cout<<"Input Name:"<<Name<<endl;
		cout<<"Input Sex:"<<Sex<<endl;
		cout<<"Input DOB:"<<DOB<<endl;
	}
		
};
int main(){
	Person s;
	s.Id<<endl;
	s.Name<<endl;
	s.DOB<<endl;
	s.Sex<<endl;
	cout<<"Input\n";
	cout<<"Output\n";
	s.Input();
	s.Output();
	return 0;
}
