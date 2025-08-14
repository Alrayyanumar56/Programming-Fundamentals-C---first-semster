#include <iostream>
#include <string>
using namespace std;
class blah {
	public:
		void bla(double a,int c){
			cout << "okoko ";
		}
		void bla(float c,float a){
			cout << "nonono";
		}
};
int main(){
	blah bb;
	bb.bla(10.9, 10.2);
}
