#include<iostream>
#include<string>
using namespace std;
struct book
{
	int id;
	string title;
	string author;
	double price;
};
int main()
{
	int n=15;
	book b[n];
	for(int i=0;i<n;i++)
	{
		cout<<"Entry: "<<i+1<<endl;
		cout<<"Enter Book ID: ";
		cin>>b[i].id;
		cin.ignore();
		cout<<"Enter Book Title: ";
		getline(cin,b[i].title);
		cout<<"Enter Book's Author Name: ";
		getline(cin,b[i].author);
		cout<<"Enter Book's Price: ";
		cin>>b[i].price;
		}
		cout<<"Books With Price Above 600 PKR Are:"<<endl;
		for(int i=0;i<n;i++)
		{
			cout<<"Book "<<i+1<<": "<<endl;
		if(b[i].price>600)
		{
			cout<<b[i].title<<endl;
			cout<<b[i].id<<endl;
			cout<<b[i].author<<endl;
			cout<<b[i].price<<endl;
		}
		}
}

