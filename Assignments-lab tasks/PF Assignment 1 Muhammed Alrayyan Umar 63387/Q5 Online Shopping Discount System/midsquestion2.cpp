#include<iostream>
using namespace std;
int main()
{
	int i=1,sum=0,n;
	cout<<"Enter a number: ";
	cin>>n;
	if(n<0)
	{
		cout<<"Please enter a positive number: "<<endl;
		cin>>n;
	}
	do
	{
		sum=sum+i;
		i++;
		cout<<"Sum= "<<sum;
	}
	while(i<=n);
}
