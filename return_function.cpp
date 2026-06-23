#include<iostream>
using namespace std;
//int num(){
//	int a,b;
//	cout<<"Enter a:";cin>>a;
//	cout<<"Enter b";cin>>b;
//	return a+b;
//}
double num(int a,double b){
	char Operator;
	cout<<"Enter Operator:";cin>>Operator;
	switch(Operator){
		case '-':{
			
			return a-b;
		}
		case '+':{
			return a+b;
			break;
		}
		case '*':{
			return a*b;
			break;
		}
		case '/':{
			return a/b;
			break;
		}
			
	}
}
int main(){
//	int sum=num();
//	cout<<"Enter:"<<sum+5<<"\n";
	int id=num(10,20);
	cout<<id;
	return 0;
}