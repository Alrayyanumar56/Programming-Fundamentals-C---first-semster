#include <iostream>
using namespace std;
int main(){
    int rows=5,k=1,j=1,i=1;
    for(i=1;i<=rows;i++){
        for(j=1;j<=rows-i;j++){
            cout<<" ";
        }
        for( k=i,j=rows-i;j<rows;j++,k--){
            cout<<k;
        }
        for(k=2,j=rows;j<rows+i-1;j++,k++){
        	cout<<k;
		}
        cout<<endl;
    }
}
