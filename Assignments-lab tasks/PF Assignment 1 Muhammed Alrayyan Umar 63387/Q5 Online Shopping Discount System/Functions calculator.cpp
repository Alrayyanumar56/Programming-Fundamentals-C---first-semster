#include<iostream>
using namespace std;
double sum(double,double);
double diff(double,double);
double prod(double,double);
double div(double,double);
double avg(double,double);
int mod(int,int);
int main()
{
	char choice=0;
	char choice1;
	int a,b;
	cout<<"Welcome--!"<<endl;
		while(choice=6)
	{
	cout<<"Enter First number: ";
	cin>>a;
	cout<<"Enter Second number: ";
	cin>>b;
	cout<<"\nEnter Your Choice:(Digit '1-6')"<<endl;
	cout<<"1. Addition/Sum \n2. Subtraction \n3. Multiplication \n4. Division \n5. Average \n6. Modulus"<<endl;
	cin>>choice;
	switch(choice)
	{
		case '1':
			{
				cout<<"Sum: "<<sum(a,b);
				break;
			}
		case '2':
			{
				cout<<"Diffrence: "<<diff(a,b);
				break;
			}
		case '3':
			{
				cout<<"Product: "<<prod(a,b);
				break;
			}
		case '4':
			{
				cout<<"Division: "<<div(a,b);
				break;
			}
		case '5':
			{
				cout<<"Average: "<<avg(a,b);
				break;
			}
		case '6':
			{
				cout<<"Modulus: "<<mod(a,b);
			}
		default:
		{
			choice=7;
		}
	}
	cout<<"\nWant to calculate for other Numbers. Press Y or y for Yes"<<endl;
			cin>>choice1;
			if(choice1=='Y'|| choice1=='y')
			choice=0;
}
}
double sum(double a,double b)
{
	double c=a+b;
	return c;
}
double diff(double a,double b)
{
	double c= a-b;
	return c;
}
double prod(double a,double b)
{
	double c=a*b;
	return c;
}
double div(double a,double b)
{
	double c=a/b;
	return c;
}
double avg(double a,double b)
{
	double c=(a+b)/2;
	return c;
}
int mod(int a,int b)
{
	if(a==0)
	{
		cout<<"Error, Remainder by zero invalid";
	}
	else
	{
	double c= a%b;
	return c;
	}
}

