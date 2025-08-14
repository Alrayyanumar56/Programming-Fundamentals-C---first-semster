#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;
int main(){
    srand(time(0));
    int numClasses=7;
    int numStudents=5;
    int numDays=30;
    for(int classNum=1;classNum<=numClasses;classNum++){
        cout<<"Class "<<classNum<<" Attendance:\n";
        cout<<setw(12)<<"Student\\Day";
        for(int day=1;day<=numDays;day++){
            cout<<setw(4)<<day;
        }
        cout<<setw(8)<<"Avg";  
        cout<<endl;

        int classTotalPresents=0;
        for(int student=1;student<=numStudents;student++){
            cout<<setw(12)<<"Student "<<student;
            int studentTotalPresents = 0;
            for(int day=1;day<=numDays;day++){
                char attendance;
                if(rand() % 100<80){
                    attendance='P';
                    studentTotalPresents++;
                    classTotalPresents++;
                } else{
                    attendance='A';
                }
                cout<<setw(4)<<attendance;
            }
            double studentAvg=((double)studentTotalPresents/numDays)*100;
            cout<<setw(8)<<fixed<<setprecision(2)<<studentAvg<<"%";
            cout<<endl;
        }
        double classAvg=((double)classTotalPresents/(numStudents*numDays))*100;
        cout<<"Class Average Attendance: "<<fixed<<setprecision(2)<<classAvg<<"%"<<endl;

        cout<<endl;
    }
}
