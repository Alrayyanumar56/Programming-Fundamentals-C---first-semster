#include<iostream>
using namespace std;
int main()
{
	 int arr[3][3];
	cout<<"Enter elements of 3 by 3 array: "<<endl;
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			cin>>arr[i][j];
		}
	}
	int sum[3]={0,0,0};
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
		sum[i]=sum[i]+arr[i][j]; 
	}
}
	for(int i=0;i<3;i++)
	{
			cout<<"Sum of each element: "<<sum[i]<<endl;
		}
}
