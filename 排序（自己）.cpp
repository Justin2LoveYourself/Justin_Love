#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;


//产生随机数 
void suiji(int a[],int n )
{
	for(int i=0;i<n;i++)
	{
		a[i]=rand()%100;
	}
} 
//寻找最小值下标 
int findimin( int a[],int left ,int right )
{
	int imin=left;
	for(int i=left;i<right;i++)
	{
		if(a[i]<a[imin])
		{
			imin=i;
		}		
	}
	return imin;
}
//最小值 
int findmin(int min)
{
	suiji(a,n);
	min=a[0];
	int imin;
	for(int i=1;i<n;i++)
	{
		if(a[i]<min)
		{
			min=a[i];
			imin=i;
		}
	}
	return min;	
} 
//排序
int  main(){
	int n;
	cin>>n;
	suiji(a,n);
	int imin=findimin(imin,n,left,right);
	for(int i=left;i<right;i++ )
		if (a[i]>a[imin])
			{
				swap(a[i],a[imin]);
				cout<<a[i]<<"  ";
				left++;
			}
	return 0;
} 











