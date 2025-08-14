#include<iostream>
#include<string>
using namespace std;
struct faculty
{
	string Designation;
};

struct student
{
	double CGPA;
	int attendence;
	int SAP_ID;
	string Name;
	faculty fac;
};

int main()
{
	int n=3;
	student s[n];
	for(int i=0;i<n;i++)
	{
	cout<<"Entery NO."<<i+1<<endl;
	cout << "Enter Your SAP ID: ";
	cin >> s[i].SAP_ID;
	cin.ignore();
	cout << "Enter Student Name: ";
	getline(cin, s[i].Name);
	cout << "Enter CGPA: ";
	cin >> s[i].CGPA;
	cin.ignore();
	cout<<"Enter faculty Designation: ";
	getline(cin,s[i].fac.Designation);
	cout << "Student SAP ID is: " << s[i].SAP_ID << endl;
	cout << "Student Name is: " << s[i].Name << endl;
	cout << "Student CGPA is: " << s[i].CGPA << endl;
	cout<<"Designation of Faculty: "<<s[i].fac.Designation<<endl;
    }
	system("pause");
	return 0;
}
