#include<iostream>
using namespace std;
// Non return fuction
//void sum(){
//		int a,b;
//		cout<<"Enter a:";cin>>a;
//		cout<<"Enter b:";cin>>b;
//		cout<<"Enter sum:"<<a+b<<"\n";
//	}
//void num(int a,int b){
//	cout<<"a+b="<<a+b;
//}
void sequence(int size){
	int sum=0;
	for(int i=0;i<size;i++){
		cout<<i<<"+";
		sum+=i;
	}
	cout<<"\b="<<sum;
}
int main(){
//	sum();
//	num(10,20);
int size;
 cout<<"Enter size:";cin>>size;
 	sequence(size);

	return 0; 
}