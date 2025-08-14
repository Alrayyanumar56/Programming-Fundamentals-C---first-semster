#include<iostream>
using namespace std;
int main()
{
	cout<<"My Name: Muhammed Al-rayyan Umar\n";
	cout<<"My SAP: 63387\n";
	int n=7, attempt=3,guess;
	while(attempt>0) //while loop used for attempts as user is given 3 attempts. Body of while loop will be executed 3 times
	{
		cout<<"Guess a secret number from (0-10):\n";
		cin>>guess;
		if(guess==n)//this will execute if the number = secret 
		{
			cout<<"Congradulations! You guessed the right number\n";
			break;
		}
		else if(guess>10 || guess<0){//this will execute if the number is higher or lower than (0-10)
		cout<<"You Guessed a Number which is out of scope\n";
		}
		else//this will execute if the number is not equal to secret 
		{
			cout<<"Oops! You guessed the wrong number\n";
			if(guess<n)
			{
			cout<<"You have guessed lower than the secret number...Try guessing a higher number\n";
			}
			else{
				cout<<"You have guessed higher than the secret number...Try guessing a lower number\n";
			}
		}
		attempt--;//Decrement for loop
	if(attempt>0)
	{
			cout<<"You only got only "<<attempt<<" Attempts left\n";//This output tells user how many user has got left
	}
	else{
			cout<<"Attempts limit exceeded.\nGame-Over!\n ";
	}
}
	system("pause");
}
