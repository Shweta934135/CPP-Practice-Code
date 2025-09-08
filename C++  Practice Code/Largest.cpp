#include<iostream>
using namespace std;
int main(){
	int a,b,c,d;
	cout<<"Enetr the number : ";
	cin>>a>>b>>c>>d;
	int largest;
	if(a>b && a>c && a>d){
		largest=a;
	} else if(b>a && b>c && b>d){
		largest=b;
	} else if(c>a && c>b && c>d){
		largest=c;
	} else
	   largest=d;
	   cout<<"Largest number is : "<<largest<<endl;
	return 0;
}
