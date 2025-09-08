#include<iostream>
using namespace std;
int main(){
	int cp,sp;
	cout<<"Enter the cost price : ";
	cin>>cp;
	cout<<"Enter the selling price : ";
	cin>>sp;
	float cp_oneBanana=cp/12;
	float sp_oneBanana=sp/12;
	float total_cp=cp_oneBanana*25;
	float total_sp=sp_oneBanana*25;
	float loss=total_cp-total_sp;
	float profit=total_sp-total_cp;
	if(total_sp>total_cp){
		cout<<"Porift earned upon selling 25 bananas = "<<profit<<endl;
	} else
		cout<<"Loss earned upon selling 25 bananas = "<<loss<<endl;
	
	return 0;
}
