#include<iostream>
using namespace std;
int main()
{
	cout<<"My Name: Muhammed Al-rayyan Umar\n";
	cout<<"My SAP: 63387\n";
	int salary,designation,total;
	float bonus;
	cout<<"Enter Your Monthly Salary\n";
	cin>>salary;//Salary input
	cout<<"Enter Your Designation (1-4):\n";//designation selection
	cout<<"1.Manager\n";
	cout<<"2.Team Lead\n";
	cout<<"3.Developer\n";
	cout<<"4.Other\n";
	cin>>designation;//designation input
	switch(designation)//switch statement
	{
		case 1:{
			bonus=salary*0.20;
			break;}
		case 2:	{
			bonus=salary*0.15;
			break;}	
	    case 3:{
	    	bonus=salary*0.10;
			break;}
		default:{
			bonus=0;}	
}
    total=salary+bonus;
    cout<<"Your Bonus: "<<bonus<<endl;
    cout<<"Total Salary: "<<total<<endl;
}
