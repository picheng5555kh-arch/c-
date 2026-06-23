#include<iostream>
using namespace std;
int name(){
    int a,b,sum;
    cout<<"Input a:";cin>>a;
    cout<<"Input b:";cin>>b;
    sum=a+b;
    return sum;
}
int main(){
    int id=name();
    cout<<"Sum="<<id<<endl;
    cout<<"Sum+5="<<id+5<<endl;
    return 0;
}
