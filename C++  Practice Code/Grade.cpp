#include<iostream>
using namespace std;
int main(){
	int score;
	cout<<"Enter the score of the student : ";
	cin>>score;
	if(score>=90){
		cout<<"Grdae A"<<endl;
	} else if(score>=70 && score<90){
		cout<<"Grade B";
	} else if(score>=50 && score<70){
		cout<<"Grade C"<<endl;
	} else if(score>=30 && score<50){
		cout<<"Grade D"<<endl;
	} else
	   cout<<"Grade F"<<endl;
	return 0;
}
