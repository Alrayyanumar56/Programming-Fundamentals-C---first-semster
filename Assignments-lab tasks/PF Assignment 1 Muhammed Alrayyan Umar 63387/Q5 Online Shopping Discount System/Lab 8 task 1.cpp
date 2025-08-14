#include<iostream>
using namespace std;
int main()
{
	int i,n,l,total=0;
	cout<<"\nEnter the number of products in stock:";
	cin>>n;
	for(i=1;i<=n;i++){
	cout<<"\nEnter the stock level for "<<i<<" Product: ";
	cin>>l;
	total=total+l;
}
    cout<<"\nTotal number of stock = "<<total<<endl;
    system("pause");
    return 0;
}

