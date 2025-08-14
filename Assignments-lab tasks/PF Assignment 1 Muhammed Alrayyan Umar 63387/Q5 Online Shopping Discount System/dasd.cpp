#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	int i,j,k,l;
	for(i=1;i<=5;i++)
	{
		for(j=5;j>=i;j--)
		{
			cout<<" ";
		}
		for(k=0;k<i;k++)
		{
			if(k!=0){
			cout<<"*";
			}
			cout<<"*";
		}
		cout<<endl;
	}
}
