#include<iostream>
#include<windows.h>
using namespace std;
int main(){
    //Arithmetic
    /* + - * / % ++ --*/
    int num1,num2;
    string Operator;
    cout<<"Input num1:";cin>>num1;
    cout<<"Input num2:";cin>>num2;
    cout<<"Input operator:";cin>>Operator;
    cout<<"Paymen="<<num1<<" "<<Operator<<" "<<num2;
    //Assignment
    /* = += *=  /= -= %= &= |= >>= <<=*/
    //num1+=3;
    //num1=num1+3
    //cout<<num1<<endl;
    system("cls");
    //Compaerison
    // == =! > < >= <=
    cout<<(num1>num2);
    //Logical
    //&& || !
    return 0;
}