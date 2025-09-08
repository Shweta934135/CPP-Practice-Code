#include<iostream>
using namespace std;
int main(){
	int a,b;
	cout<<"Enter the start year : ";
	cin>>a;
	cout<<"Enter the last year : ";
	cin>>b;
	for(int i=a;i<=b;i++){
		if(i%4==0 && i%100!=0 || i%400==0){
		cout<<i<<" ";
      }
	}
	cout<<endl;
	return 0;
}
