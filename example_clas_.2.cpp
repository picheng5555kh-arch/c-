#include<iostream>
using namespace std;
class Class_Teacher{
  private:
    int id,age;
    string name,gender;
  public:
  void SetTeacher(){
    cout<<"Input ID:";cin>>id;
    cout<<"Input Name:";cin>>name;
    cout<<"Input Gender:";cin>>gender;

  }  
  void GetTeacher(){
    cout<<"Input ID:"<<id;
    cout<<"Input Name:"<<name;
    cout<<"Input Gender:"<<gender;

  }
}t;
int main(){
    t.SetTeacher();
    t.GetTeacher();
    return 0;
}