#include<iostream>
using namespace std;
int main()
{
	int check,items,total,price;
	cout<<"Enter the number of items in a shopping list: ";
	cin>>items;
	for(int i=1;i<=items;i++)
	{
		cout<<"Enter the price for "<<i<<" item: ";
		cin>>price;
		if(price<0)
		{
			cout<<"You entered a value less then 0 "<<endl;
			break;
		}
		else
		{
			total=total+price;
		}
	}
	cout<<"Total Price = "<<total<<endl;
	system("pause");
	return 0;
}
