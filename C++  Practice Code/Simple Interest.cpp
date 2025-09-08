#include<iostream>
using namespace std;
int main(){
	float p,r,t;
	cout<<"Enter the principal : ";
	cin>>p;
	cout<<"Enter the rate : ";
	cin>>r;
	cout<<"Enter the time : ";
	cin>>t;
	float SI=(p*r*t)/100;
	cout<<"Simple Interest = "<<SI<<endl;
	return 0;
}
