#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	cout<<"Enter the lenght of the triangle : ";
	cin>>a>>b>>c;
	if(a==b && b==c){
		cout<<"Equilateral Triangle "<<endl;
		return 0;
	} else if(a==b || b!=c){
		cout<<"Isosceles Triangle"<<endl;
		return 0;
	} else if(a!=b || b!=c){
		cout<<"Scalene Triangle"<<endl;
	}
	return 0;
}
