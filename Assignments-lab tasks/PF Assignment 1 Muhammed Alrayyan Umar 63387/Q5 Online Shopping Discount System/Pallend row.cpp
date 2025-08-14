#include<iostream>
using namespace std;
int main()
{
	int n=5;
	for(int i=1;i<=n;i++)
	{
		for(int j=n;j>=i;j--)
		{
			cout<<" ";
		}
		for(int k=1;k<=i;k++)
		{
			if(k!=1)
			{
				cout<<"*";
			}
				cout<<"*";
			}
			cout<<endl;
		}
	}

