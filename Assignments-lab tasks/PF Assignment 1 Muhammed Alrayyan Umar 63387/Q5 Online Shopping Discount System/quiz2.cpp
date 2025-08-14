#include<iostream>
using namespace std;
int main()
{
	int n,sum1=0,sum2=0;
	cin>>n;
	 if (n>0&& n%2==0){
	
	for(int i=0;i<=n;i=i+2){
		sum1=sum1+i;
	}
	cout<<"Sum "<<sum1;
	}
	else if (n>0&& n%2!=0){
	
	for(int i=0;i<n;i=i+2)
	{
		sum2=sum2+i;
	}
	cout<<"Sum "<<sum2;
	}
	
}
