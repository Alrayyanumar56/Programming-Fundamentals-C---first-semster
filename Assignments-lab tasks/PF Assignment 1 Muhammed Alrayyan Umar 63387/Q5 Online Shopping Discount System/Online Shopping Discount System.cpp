#include<iostream>
using namespace std;
int main()
{
	cout<<"My Name: Muhammed Al-rayyan Umar\n";
	cout<<"My SAP: 63387\n";
	int purchase,discount,total;
	cout<<"Enter the total purchase amount: ";
	cin>>purchase;
	if(purchase>5000)//used to calculate 20% discount
	{
		cout<<"You got 20% Discount\n";
		discount=purchase*0.20;
	}
	else if(purchase>=3000 && purchase<=5000)//used to calculate 10% discount
	{
		cout<<"You got 10% Discount\n";
		discount=purchase*0.10;
	}
	else//used when no discount is applied 
	{
		cout<<"You need to shop more than 2999 to avail a discount\n";
		discount=0;
	}
	   total=purchase-discount;
	cout<<"Original Price: "<<purchase<<endl;
	cout<<"Discount: "<<discount<<endl;
	cout<<"Final amount: "<<total<<endl;
}
