#include<iostream>
using namespace std;


int main(){
	int x1,x2;
	cin>>x1>>x2;

	int xx1=x1;
	int xx2=x2;
	while(xx2!=0) 
		{
			 
			int e=xx1%xx2;
			xx1=xx2;
			xx2=e;
		
		
		}	
	int r1=x1/xx1;
	int r2=x2/xx1;
	int res=(r1+r2)*xx1;
	cout<<res<<endl;
	cout<<xx1;
}
