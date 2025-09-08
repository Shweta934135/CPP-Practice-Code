#include<iostream>
using namespace std;
int main(){
	int num1,num2;
	cout<<"Enetr the first number : ";
	cin>>num1;
	cout<<"Enetr the second number : ";
	cin>>num2;
	if(num2==0){
		cout<<"Not divisible"<<endl;
		return 0;
		}else if(num1%num2==0){
			cout<<num1<<" is divisible by "<<num2<<endl;
		} else
		  	cout<<num1<<" is not divisible by "<<num2<<endl;
		return 0;
	}
		
	
