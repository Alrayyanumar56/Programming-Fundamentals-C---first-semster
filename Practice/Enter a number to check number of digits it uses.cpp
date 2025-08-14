#include<iostream>
#include<math.h>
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
{ int i;
	count(num)=i;
	cout<<"Number of digits in "<<num<<" are: "<<i;
}
