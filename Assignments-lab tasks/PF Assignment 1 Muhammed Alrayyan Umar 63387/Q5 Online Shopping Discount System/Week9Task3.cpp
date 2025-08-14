#include<iostream>
#include <cstdlib>
#include <ctime>
#include<iomanip>
using namespace std;
int main()
{
	srand(time(0));
	int n;
	char attendence;
	cout<<"Class"<<setw(20)<<"Attendence"<<endl;
	for(int i=1;i<=7;i++)
	{
		cout<<setw(3)<<i;
		for(int j=1;j<=30;j++){
		n=rand() % 100;
		if(n>80)
		{
			attendence='A';
		}
		else{
			attendence='P';
		}
	cout<<setw(4)<<attendence;
		}
		cout<<endl;
	}
}
