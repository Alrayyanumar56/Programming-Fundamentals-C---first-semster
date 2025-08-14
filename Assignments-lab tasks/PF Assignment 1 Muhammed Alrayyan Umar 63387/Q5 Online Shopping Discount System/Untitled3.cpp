#include<iostream>
using namespace std;
int main()
{
	int i,j,k,l;
	for(i=1;i<=7;i++)
	{
		for(j=7;j>=i;j--)
		{
			cout<<" ";
		}
		for(k=0;k<i;k++)
		{
			cout<<"+";
		}
		for(l=0;l<i;l++)
		{
			if(l!=0)
			{
				cout<<"-";
			}
		}
		cout<<endl;
	}
}
