#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the number : ";
	cin>>n;
	int sum=0;
	for(int i=0;i<=n;i++){
		sum=n*n;
	}
	cout<<"Sum of first "<<n<<" odd natural number is : "<<sum<<endl;
	return 0;
}
