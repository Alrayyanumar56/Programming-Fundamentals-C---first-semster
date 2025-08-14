#include<iostream>
using namespace std;
void n_of_digits(int);
int main()
{
	int num;
	cout<<"Enter a number to check number of digits it uses:";
	cin>>num;
	n_of_digits(num);
}
void n_of_digits(int num)
{
    int counter = 1;
    while(num >= 10)
    {
        num /= 10;
        counter++;
    }
			cout<<"Number of digits in "<<num<<" are: "<<counter;
}
