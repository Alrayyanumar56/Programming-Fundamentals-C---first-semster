#include<iostream>
using namespace std;
int fact(int num);
int main()
{
	int num;
	cout<<"Enter a number:";
	cin>>num;
	cout<<"Factorial of "<<num<<" is "<<fact(num);
}
int fact(int num)
{
	int a=1;
	for(int i=1;i<=num;i++)
	{
		a=a*i;
	}
	return a;

}
