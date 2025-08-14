#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter size of N: ";
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			cout<<" ";
		}
		for(int k=1;k<i;k++)
		{
			cout<<"*";
		}
		for(int l=0;l<i;l++)
		{
			cout<<"*";
		}
		cout<<endl;
	}
}
