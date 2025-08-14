#include<iostream>
using namespace std;
int main()
{
	int pin=3214;
	int check;
	int attempt=2;
	while(attempt>=0)
	{
		cout<<"\nEnter the  PIN Code:";
		cin>>check;
		if(check==pin)
		{
			cout<<"You Entered the correct PIN"<<endl;
			break;
			
		}
		else{
			cout<<"Wrong PIN! You have only "<<attempt<<" attempts left"<<endl;
			attempt--;
		}
	}
		cout<<"You Exceeded 3 Attempts! You are locked out"<<endl;
		system("pause");
		return 0;
}
