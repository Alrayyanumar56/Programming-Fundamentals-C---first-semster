#include<iostream>
using namespace std;
int area (int l,int w);
int main()
{
	int l,w;
	cout<<"Enter Length and Width: "<<endl;
	cin>>l>>w;
	cout<<"Area of a Rectangle="<<area (l,w);
}
int area(int l, int w)
{
	return l*w;
}
