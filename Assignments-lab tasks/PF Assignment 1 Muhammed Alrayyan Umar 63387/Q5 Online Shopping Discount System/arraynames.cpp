#include<iostream>
#include<string>
using namespace std;
int main()
{
	string arr[10];
	cout<<"Enter the names of students:";
	for(int i=0;i<10;i++)
	{
	getline(cin,arr[i]);
	}
	for(int i=0;i<10;i++)
	{
		cout<<" "<<arr[i];
	}
	
}
