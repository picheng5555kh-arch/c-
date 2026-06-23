#include<iostream>
#include<cmath>
class Student{
	private:
		int id;
		string name;
		char gender,grade;
		float score1,score2,score3,total,ave;
		Student(){
			id=123;
			name="Sok";
			gender='m';
			score1=10.10;
			score2=20.20;
			score3=30.30;
			total=score1+score2+score3;
			ave=total/3;
		}
		Student(int Id,string Name,char gender,)
};
using namespace std;
 /*void Fuction(int a,int b,int c){
 float d,x1,x2;
 d=(b*b)-(4*a*c);
 if(d>0){
 	x1=(-b+sqrt(d))/2*a;
 	x2=(-b-sqrt(d))/2*a;
 	cout<<"x1:"<<x1<<endl;
 	cout<<"x2:"<<x2<<endl;
  }else if (d==0){
  	x1=-b/2*a;
  	cout<<"one root"<<x1<<endl;
  }else{
  	cout<<"not real root";
  }
  
 }
 void checkevenodd(int arr[],int size){
 	for(int i=0;i<size;i++){
 		if(arr[i]%2==0){
 			cout<<"even:"<<arr[i]<<endl;
		 }else{
		 	cout<<"obb:"<<arr[i]<<endl;
		 }
	 }
 }*/
 
int main(){
	//Fuction(10,20,10);
	/*int arr[]={11,22,33,44,55};
	int size=5;
	checkevenodd(arr,size);
	int arr[]={10,50,30,90,20};
	int sum=0;
	for(int i=0;i<5;i++){
		cout<<arr[i]<<"+";
		sum+=arr[i];
	}
	cout<<"\b="<<sum<<endl;
	int arr[]={10,90,20,50};
	int max=0;
	for(int i=0;i<4;i++){
		if(arr[i]>max){
			max=arr[i];
		}
	}
	cout<<"max:"<<max;
	int arr[]={10,22,32,41,51};
	int even=0;
	int obb=0;
	for(int i=0;i<5;i++){
		if(arr[i]%2==0){
			even++;
		}else{
		 obb++;
		 }
	}
	cout<<"even:"<<even<<endl;
	cout<<"obb:"<<obb<<endl;
	return 0;*/
	int arr[]={90,50,10,30,70};
	for(int i=0;i<5;i++){
		for(int j=j;j<5;j++){
			if(arr[i]>arr[j]){
				int temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}
	
	}
}
