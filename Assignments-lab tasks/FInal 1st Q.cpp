#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter Size of Array : "<<endl;
	cin>>n;
	int arr[n];
	cout<<"Enter Elements of Array: "<<endl;
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	int large=0;
	int small=0;
	for(int i=0;i<n;i++)
	{
	if(arr[i]>large)
	{
		large=arr[i];
	}
	if(arr[i]<arr[i+1])
	{
		small=arr[i];
	}
}
cout<<"Largest element: "<<large;
cout<<"Smallest element: "<<small;
}
