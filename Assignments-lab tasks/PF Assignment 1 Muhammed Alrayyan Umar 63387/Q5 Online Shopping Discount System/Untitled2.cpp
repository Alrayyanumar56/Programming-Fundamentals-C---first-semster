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
		for(k=0;k<i;k++)
		{
			if(k!=0){
			cout<<l;
			}
			cout<<l;
		}
		cout<<endl;
		l++;
	}
}
