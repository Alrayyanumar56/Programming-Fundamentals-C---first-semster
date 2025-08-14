#include<iostream>
using namespace std;
int main()
{
	int i,j,k,l=1;
	for(i=1;i<=5;i++)
	{
		for(j=5;j>=i;j--)
		{
			cout<<" ";
		}
		for(k=i;k>=1;k--)
		{
			cout<<k;
			}
			for(k=2;k<=i;k++)
			{
			cout<<k;
		}
		cout<<endl;
	}
}
