#include<iostream>
using namespace std;
int main()
{
	int marks[4][5];
	cout<<"Enter Marks of ";
for(int i=0;i<4;i++)
	{
		for(int j=0;j<5;j++)
		{
			cout<<"Student "<<i+1<<" of Subject: "<<j+1<<" = ";
			cin>>marks[i][j];
		}
	}
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<5;j++)
		{
			cout<<"\nMarks of "<<i+1<<" Student of subject "<<j+1<<" = "<<marks[i][j]; 
		}
	}
}
