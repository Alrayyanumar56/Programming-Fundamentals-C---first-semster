#include<iostream>
#include<string>
using namespace std;
struct name
{
 string F_Name;
 string L_Name;
};
struct contact
{
 string address;
int landline_no;
};
struct salary
{
	int sal;
};
struct city
{
	char ci;
};
struct employees
{
 int emp_no;
 name emp_name;
 contact cont;
 salary s;
 city c;
};
int main()
{
	int n=10;
	employees e[n];
	for(int i=0;i<n;i++)
	{
		cout<<"Entry: "<<i+1<<endl;
		cout<<"Employee No: ";
		cin>>e[i].emp_no;
		cin.ignore();
		cout<<"Enter Employee First Name: ";
		getline(cin,e[i].emp_name.F_Name);
		cout<<"Enter Employee Last Name: ";
		getline(cin,e[i].emp_name.L_Name);
		cout<<"Enter Your City (I-R-L-K-P Etc): ";
		cin>>e[i].c.ci;
		cin.ignore();
		cout<<"Enter Employee Contact Address: ";
		getline(cin,e[i].cont.address);
		cout<<"Enter Employee Contact LandLine code: ";
		cin>>e[i].cont.landline_no;
		cout<<"Enter Employee Salary: ";
		cin>>e[i].s.sal;
	}
	cout<<"Employees with Salary Between 50,000 and 80, 000 are: "<<endl;
	for(int i=0;i<n;i++)
	{
	if(e[i].s.sal>=50000 && e[i].s.sal<=80000)
	{
		cout<<"Employee No: "<<e[i].emp_no<<endl;
		cout<<"Employee Name: "<<e[i].emp_name.F_Name<<" "<<e[i].emp_name.L_Name<<endl;
		cout<<"Employee Contact Address: "<<e[i].cont.address<<endl;
		cout<<"Employee Contact LandLine No: "<<e[i].cont.landline_no<<endl;
		cout<<"Employee Salary: "<<e[i].s.sal<<endl;
	}
    }
    for(int i=0;i<n;i++)
    {
    	if(e[i].cont.landline_no ==051 || e[i].c.ci=='I')
    	{
    	cout<<"Employee belongs to Islamabad City "<<endl;
    	cout<<"Employee No: "<<e[i].emp_no<<endl;
		cout<<"Employee Name: "<<e[i].emp_name.F_Name<<" "<<e[i].emp_name.L_Name<<endl;
		cout<<"Employee Contact Address: "<<e[i].cont.address<<endl;
		cout<<"Employee Contact LandLine No: "<<e[i].cont.landline_no<<endl;
		cout<<"Employee Salary: "<<e[i].s.sal<<endl;
		}
		else 
		{
		cout<<"Invalid Input Employee must belong from Islamabad City"<<endl;
	}
	}
}
