#include<iostream>
#include<string>
using namespace std;
struct book
{
	int ID;
	string author;
	int price;
};
int main()
{
	int n=3;
	book b[n];
cout<<"Enter Books ID, Author and Price :"<<endl;
for(int i=1;i<=n;i++)
{
	cout<<"Entry No: "<<i<<endl;
cin>>b[i].ID>>b[i].author>>b[i].price;
}
cout<<"Books Above 300 Are: "<<endl;
for(int i=0;i<n;i++)
{
	if(b[i].price>300)
cout<<"ID: "<<b[i].ID<<endl<<"Author: "<<b[i].author<<endl<<"Price: "<<b[i].price;
}
}
