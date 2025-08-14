#include<iostream>
#include <cstdlib>
#include <ctime>
#include<iomanip>
using namespace std;
int main()
{
	char grade;
	int marks;
	cout<<"Class"<<setw(20)<<"Grades"<<endl;
	for(int i=1;i<=5;i++)
	{
		cout<<setw(3)<<i;
		for(int j=1;j<=10;j++){
		marks=rand() % 300;
	if(marks>=80 ){
		grade='A';
	}
	else if(marks>=70)
	{
		grade='B';
	}
	else if(marks>=60)
	{
		grade='C';
	}
	else if(marks>=50)
	{
		grade='D';
	}
	else if(marks<50)
	{
		grade='F';
	}
	cout<<setw(4)<<grade;
		}
		cout<<endl;
	}
}
