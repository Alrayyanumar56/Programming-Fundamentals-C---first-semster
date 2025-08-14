#include<iostream>
using namespace std;
int main()
{
	int n[4][4];
	 int largest = -1;
    int largestRow = -1, largestCol = -1;
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
		cout<<"Enter the number in Row "<<i <<" and coloums "<<j<<endl;
		cout<<"Make Sure Values Should not be greater than 100"<<endl;
		cin>>n[i][j];
		while(n[i][j]>100)
		{
			cout<<"Enter a correct value(less than 100)";
			cin>>n[i][j];
		}
	}
	}
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
			 if (n[i][j] > largest) {
                largest = n[i][j];
                largestRow = i;
                largestCol = j;
            }
		}
		}
	cout << "\nThe largest number is: " << largest << endl;
    cout << "Its location is: Row " << largestRow << " and Column " << largestCol << endl;	
}
