#include<iostream>
using namespace std;
int name(int a, int b){
    char Operator;
    cout<<"Input Operator";cin>>Operator;
    switch(Operator){
        case '*':
        return a*b;
        break;
         case '-':
        return a-b;
        break;
        case '+':
        return a+b;
        break;
         case '/':
        return a/b;
        break;
        default:
        return 0;
    }
}
int main(){
    int num1,num2;
    cout<<"Input num1:";cin>>num1;
    cout<<"Input num2:";cin>>num2;
    int res=name(num1,num2);
    cout<<"Result="<<res<<endl;
    return 0;
}