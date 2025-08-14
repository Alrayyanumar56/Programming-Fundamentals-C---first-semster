#include <iostream>
using namespace std;
int main(){
	int n = 11;
	for (int i=1;i<=n;i++){
		for(int j=1;j<=7;j++){
			if(j==1 || (i==1&&j<=6) || (i==5&&j<=6) || (i==n&&j<=6) || (i>1&&i<5&&j==7) || (i>5&&i<n&&j==7)){
				cout << "* ";
			}
			else{
				cout<<"  ";
			}
		}
		cout <<endl;
	}
}
