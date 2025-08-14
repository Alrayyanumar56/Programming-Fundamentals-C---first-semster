#include<iostream>
using namespace std;
int main()
{
	cout<<"My Name: Muhammed Al-rayyan Umar\n";
	cout<<"My SAP: 63387\n";
	int units,bill,total;
	float surcharge=0;
	cout<<"Enter the units consumed this month\n";
	cin>>units;
	if(units>=0 && units<=100)//this will be executed only if units are greater than 0 and less than 100
	{
		bill=5*units;
		total=bill;
		if(bill>500){//Nested If Used
		surcharge=bill*0.10;}
	}
	else if(units>100 && units<=300)//this will be executed only if units are greater than 101 and less than 300
	{
		bill=10*units;
		total=bill;
		if(bill>500){//Nested If Used
		surcharge=bill*0.10;}
}
	else//this will be executed only if units are greater than 300
	{
		bill=15*units;
		total=bill;
		if(bill>500){//Nested If Used
		surcharge=bill*0.10;}
}
		total=bill+surcharge;
	cout<<"Your Units Conmsumed: "<<units<<endl;
	cout<<"Your Bill Amount: "<<bill<<"PKR"<<endl;
	cout<<"Surcharge: "<<surcharge<<"PKR"<<endl;
	cout<<"Total Amount Payable: "<<total<<"PKR"<<endl;
}
