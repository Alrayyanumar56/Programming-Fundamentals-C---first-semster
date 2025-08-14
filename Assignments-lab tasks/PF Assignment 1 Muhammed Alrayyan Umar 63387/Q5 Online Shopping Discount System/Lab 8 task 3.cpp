#include<iostream>
using namespace std;
int main()
{
	int sales,total=1, avg;
	for(int i=1;i<=7;i++)
	{
		cout<<"\nEnter Sales for day "<<i<<" :";
		cin>>sales;
		total=total+sales;
	}
	avg=total/7;
	cout<<"\nTotal Sales = "<<total;
	cout<<"\nSales Average = "<<avg<<endl;
	system("pause");
	return 0;
}
