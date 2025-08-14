#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    cout<<"Multiplication Table (1 to 12)"<<endl;
    cout<<"---------------------------------"<<endl;
    cout<<setw(4)<<" ";  
    for(int i=1;i<=12;i++){
        cout<<setw(4)<<i;
    }
    cout<<endl;
    cout<<"    ---------------------------------------------"<<endl;
    for(int i=1;i<=12;i++){
        cout<<setw(2)<<i<<" |";  
        for(int j=1;j<=12;j++){
            cout<<setw(4)<<i*j;
        }
        cout<<endl;
    }
}
