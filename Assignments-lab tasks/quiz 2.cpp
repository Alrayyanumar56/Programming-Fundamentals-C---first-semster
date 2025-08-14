#include<iostream>
using namespace std;
int main()
{
	int n,sum;
	cout<<"Enter a number:";
	cin>>n;
	sum=0;
	for(int i=0;i<=n;i=i+2)
	{
		sum=sum+i;
	}
	cout<<"Sum: "<<sum;
}
