#include<iostream>
using namespace std;
int main(){
    string username,passwork,conpasswork;
    cout<<"Input username:";cin>>username;
    cout<<"Input passwork:";cin>>passwork;
    cout<<"Input conpasswok:";cin>>conpasswork;
    if(username=="sokcheng"){
        if(passwork=="1234"){
            if(conpasswork=="1234"){
                cout<<"login..../n";
            }
            else{
                cout<<"Invalid conpasswork";
            }
        }
        else{
            cout<<"Invalid passwork";
        }
    }
    else{
        cout<<"username";
    }
    return 0;
}
