#include<iostream>
using namespace std;
int main(){
    // use if to specify a block of code  to   be executed,if a codition is true
    int id;
    cout<<"ID:";cin>>id;
    /*if(id>10){
        cout<<"Hello work:"<<id;
    }*/
   // use else to spacify a block of code to  be executrd,if the same condition is false
   /*if(id>10){
    cout<<"I am boreing";
   }else{
    cout<<"No,relly";
   }*/ 
  // use if else if to spacify a new condition to test,if the first  condition is false
/*if(id>0){
    cout<<"I a amazed";
}else if(id<0){
    cout<<"id is smll";
}else {
    cout<<"I don't khow";
}*/
 // use switch to spacify many alternative block of code to  by executed
 switch(id){
 case 1:
 cout<<"this is one";
 break;
 case 2:
 cout<<"This is two";
 break;
 default:
 cout<<"This is";
 }
    return 0;
}