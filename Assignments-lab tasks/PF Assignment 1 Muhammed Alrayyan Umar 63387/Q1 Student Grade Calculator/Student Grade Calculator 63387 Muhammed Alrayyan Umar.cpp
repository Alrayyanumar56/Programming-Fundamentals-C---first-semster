#include<iostream>
using namespace std;
int main()
{
	int marks1,marks2,marks3,total;//intializing variables that are integears
	float percentage;//percentage canbe in decimals so float is used for percentage
	cout<<"My Name: Muhammed Al-rayyan Umar\n";
	cout<<"My SAP: 63387\n";
	cout<<"Enter Marks of First subject (out of 100)\n";
	cin>>marks1;
	while(marks1<0 || marks1>100)//Used for Repeatition to propmt user to enter the correct marks
	{
		cout<<"Marks are not between (0-100)\nPlease Enter marks between (0-100) for First Subject: ";
		cin>>marks1;
	}
	cout<<"Enter Marks of Second subject (out of 100)\n";
	cin>>marks2;
	while(marks2<0 || marks2>100)
	{
		cout<<"Marks are not between (0-100)\nPlease Enter marks between (0-100) for Second Subject: ";
		cin>>marks2;
	}
	cout<<"Enter Marks of Third subject (out of 100)\n";
	cin>>marks3;
	while(marks3<0 || marks3>100)
	{
		cout<<"Marks are not between (0-100)\nPlease Enter marks between (0-100) for third Second Subject: ";
		cin>>marks3;
	}
	
	total=marks1+marks2+marks3;
	percentage=(total/300.0)*100;//percentage formula
	if(percentage>=90)
	{
		cout<<"You Have passed with 'A+' Grade, Congradulations!\n";
	}
	else if(percentage>=80)
	{
		cout<<"You Have passed with 'A' Grade, Congradulations!\n";
	}
	else if(percentage>=70)
	{
		cout<<"You Have passed with 'B' Grade, Congradulations!\n";
	}
	else if(percentage>=60)
	{
		cout<<"You Have passed with 'C' Grade, Congradulations!\n";
	}
	else
	{
		cout<<"You Have failed with 'F' Grade, Better Luck Next Time\n";
	}
	cout<<"Your Marks= "<<total<<endl;
	cout<<"Your Percentage= "<<percentage<<"%"<<endl;
}

