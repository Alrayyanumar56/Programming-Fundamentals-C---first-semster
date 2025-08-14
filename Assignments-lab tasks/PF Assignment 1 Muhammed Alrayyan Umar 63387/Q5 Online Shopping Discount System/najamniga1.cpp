#include<iostream>
using namespace std;
int main()
{
	int n=0,x=0;
	cin>>n;
	x=n;
	do{
	if(n>0){
		x+=n-1;
		n--;}
		else if(n<0)
		{
			x+=n+1;
			n++;
	}
}
	while(n!=0);
	{
		cout<<x;
	}
	}
