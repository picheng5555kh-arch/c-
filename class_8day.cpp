#include<iostream>
using namespace std;
class A{
	public:
		string name;
};
class B:virtual public A{
};
class C:virtual public A{
};
class D:public C,public B{
	
};
int main(){
	D d;
	d.name="Dara";
	cout<<"Name:"<<d.name;
	return 0;
}
