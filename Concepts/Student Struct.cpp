#include<iostream>
#include<string>
using namespace std;
struct marks
{
	int subject1;
	int subject2;
	int subject3;
	int subject4;
	int subject5;
};
struct info
{
	int no;
	string name;
	
};
struct student
{
	info personalinfo;
	marks studentmarks;
};
int main()
{
	int n=5;
	student s[n];
	cout<<"Enter Name then Roll No and marks for 5 subjects for each of "<<n<<" student"<<endl;
	for(int i=0;i<n;i++)
	{
		cout<<"Entry No: "<<i+1<<endl;
		cout<<"Roll No: ";
		cin>>s[i].personalinfo.no;
		cout<<"Name: ";
		cin>>s[i].personalinfo.name;
		cout<<"Subject 1 Marks: ";
		cin>>s[i].studentmarks.subject1;
		cout<<"Subject 2 Marks: ";
		cin>>s[i].studentmarks.subject2;
		cout<<"Subject 3 Marks: ";
		cin>>s[i].studentmarks.subject3;
		cout<<"Subject 4 Marks: ";
		cin>>s[i].studentmarks.subject4;
		cout<<"Subject 5 Marks: ";
		cin>>s[i].studentmarks.subject5;						
	}
	int total=0;
	int avg[n];
		for(int i=0;i<n;i++)
	{
	    total=s[i].studentmarks.subject1+s[i].studentmarks.subject2+s[i].studentmarks.subject3+s[i].studentmarks.subject4+s[i].studentmarks.subject5;
	    avg[i]=total/5;
	}
		for(int i=0;i<n;i++)
	{
		cout<<"Student with Avg Above 70 are: "<<endl;
		if(avg[i]>70)
		cout<<s[i].personalinfo.name<<endl;
		cout<<s[i].personalinfo.no<<endl;
		cout<<avg[i];
	}
	system("pause");
}
