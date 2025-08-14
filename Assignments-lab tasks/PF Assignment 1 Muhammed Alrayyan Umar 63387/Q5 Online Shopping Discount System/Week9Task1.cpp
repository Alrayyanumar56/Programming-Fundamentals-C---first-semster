#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	int i,j,k=1;
	cout<<"Row"<<setw(20)<<"Seats"<<endl;
	for(i=1;i<=10;i++)
	{
	cout<<setw(3)<<i<<" ";
		for(j=1;j<=20;j++)
		{
			cout<<setw(4)<<k++;
		}
		cout<<endl;
	}
	}
