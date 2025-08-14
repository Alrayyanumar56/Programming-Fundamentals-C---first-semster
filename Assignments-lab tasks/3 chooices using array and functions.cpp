#include<iostream>
using namespace std;
int check();
int mod();
int fact();
int main()
{
	int n;
	cout<<"From the Menu, Make a chooice: "<<endl;
	cout<<"1.Find Max and Min Number \n2.Check if number is odd or even \n3.Check factorial of a number"<<endl;
	cin>>n;
	switch(n)
	{
		case 1:
			{
				check();
				break;
			}
		case 2:
			{
				mod();
				break;
			}
		case 3:
			{
				fact();
				break;
			}
	}
}
check()
{
	int a,b,max,min;
	cout<<"Enter two numbers:"<<endl;
				cin>>a>>b;
	if(a>b)
	{
	max=a;
	min=b;
	}
	else
	{
	max=b;
	min=a;
	}
	cout<<"Maximum Number: "<<max<<endl;
	cout<<"Minimum Number:"<<min<<endl;
}
mod()
{
	int n;
	cout<<"Enter the number count: "<<endl;
	cin>>n;
	int arr[n];
	cout<<"Enter "<<n<<" Numbers: "<<endl;
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	for(int i=0;i<n;i++)
	{
		if(arr[i]%2==0)
		{
			cout<<endl<<arr[i]<<" is Even";
		}
		else
		{
			cout<<endl<<arr[i]<<" is Odd";

		}
	}
}
fact()
{
	int n,a=1;
	cout<<"Enter a number: "<<endl;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		a=a*i;
	}
	cout<<"Factorial of "<<n<<" : "<<a;
}
