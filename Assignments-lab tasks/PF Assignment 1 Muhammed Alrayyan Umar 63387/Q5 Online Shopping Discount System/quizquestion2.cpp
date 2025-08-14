#include<iostream>
using namespace std;
int main()
{
	int n,sum;
	cout<<"Enter a number"<<endl;
	cin>>n;
	if(n<0)
	{
		cout<<"Enter a positive integear"<<endl;
	}
	sum=0;
	for(int i=0;i<=n;i=i+2)
	{
		sum=sum+i;
	}
	cout<<"Total sum= "<<sum<<endl;
}
