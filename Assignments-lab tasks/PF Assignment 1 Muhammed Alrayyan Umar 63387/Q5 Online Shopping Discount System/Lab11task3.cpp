#include<iostream>
using namespace std;

int main() {
    char students[5][20] = { "Alice", "Bob", "Charlie", "David", "Eva" };
    char grades[] = {'A', 'B', 'A', 'C', 'B'};
    int numStudents = 5;
    cout << "Student Grades Report:\n";
    for (int i = 0; i < numStudents; i++) {
        cout << "Student: " << students[i] << ", Grade: " << grades[i] << endl;
    }
    char highestGrade = grades[0];
    char topStudent[20]; 
    for (int i = 0; i < 20; i++) {
        topStudent[i] = students[0][i]; 
    }
    for (int i = 1; i < numStudents; i++) {
        if (grades[i] < highestGrade) {
            highestGrade = grades[i];
            for (int j = 0; j < 20; j++) {
                topStudent[j] = students[i][j];
            }
        }
    }
    cout << "\nThe student with the highest grade is: " << topStudent << " with grade " << highestGrade << endl;
}

