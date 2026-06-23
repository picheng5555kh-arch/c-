#include<iostream>
using namespace std;
// Non return fuction
	void sum(){
		int a,b;
		cout<<"Enter a:";cin>>a;
		cout<<"Enter b:";cin>>b;
		cout<<"Enter sum:"<<a+b;
	}
	void sum1(int a,int b){
		cout<<"Enter sum:"<<a+b;
	}
int main(){
	sum();
	sum1(10,20);
	return 0; 
}