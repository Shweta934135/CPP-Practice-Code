#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the number : ";
	cin>>n;
	bool isPrime;
	if(n<=1){
		isPrime=true;
		cout<<"Not prime"<<endl;
		return 0;
    	} else if(n%2==0){
    		isPrime=false;
    		cout<<"Not prime"<<endl;
    		return 0;
		} 
		if(isPrime){
			cout<<n<<" is a prime number"<<endl;
		} else
			cout<<n<<" is a prime number"<<endl;
             
		
	return 0;
}
