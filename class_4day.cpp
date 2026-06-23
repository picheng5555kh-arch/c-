#include<iostream>
using namespace std;
 	class Student{
	 
 		public:
 			string name;
 			Student(){
 				name="hello";
 				cout<<"Consrtuctor called!"<<endl;
			 }
			 //Destructor
			~Student(){
				cout<<"Destructor called!"<<endl;
			}
	};
int main(){
	Student s;
	return 0;
}