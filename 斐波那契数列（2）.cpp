#include<iostream>
using namespace std;


int main(){
	int a=1;
	int b=1;
	int sum; 
	int n;
	cin>>n;
	for(int i=1; i<=n ; i++){
		sum=a+b;
		a=b;
		b=sum;
	}
	sum=sum-1;
	cout<<sum;
	return 0;
}
