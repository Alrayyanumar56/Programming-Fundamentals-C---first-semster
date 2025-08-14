#include<iostream>
using namespace std;
int main()
{
int student_marks[10];
for(int i=0; i<10; i++)
{
	cout<<"Enter Student marks for Student"<<i<<": ";
	cin>>student_marks[i];
}
for(int i=0;i<10;i++)
{
	cout<<"Value at index:"<<i<<student_marks[i]<<endl;
}
}
