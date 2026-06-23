#include<iostream>
using namespace std;
int main(){
    int array[100];
     int size,op;
    bool check;
    /*cout<<"Enter size:";cin>>size;
    for(int i=1; i<=size;i++){
    cout<<"array["<<i<<"]=";cin>>array[i];
    }*/
    do{
    cout<<"====>Input<====\n";
    cout<<"====>Output<====\n";
    cout<<"====>Serach<====\n";
    cout<<"====>Updata<====\n";
    cout<<"====>delete<====\n";
    cout<<"====>Inseart<====\n";
    cout<<"====>Exit<====\n";
    cout<<"=====>Input op<====\n";cin>>op;
    switch(op){
        case 1:{
        cout<<"====>Input<====\n";
        cout<<"====>size<====\n";
        cin>>size;
        for(int i=1 ;i<size;i++){
            cout<<"array["<<i<<"]=";
            cin>>array[i];
        
            }
        }
        case 2:{
            cout<<"====>output<====\n";
            for(int i=1;i<size ;i++){
                cout<<"array["<<i<<"]:"<<array[i]<<endl;
            }
        }
     }
    }while(op!=7);
    
    return 0;
}

