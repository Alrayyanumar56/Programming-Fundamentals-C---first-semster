#include<iostream>
using namespace std;
int main()
{
	int n[4][4];
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
		cout<<"Enter the number in Row "<<i <<" and coloums "<<j<<endl;
		cin>>n[i][j];
	}
	}
	cout<<"Transpose: "<<endl;
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
		cout<<" "<<n[j][i];
	}
	cout<<endl;
	}
}
