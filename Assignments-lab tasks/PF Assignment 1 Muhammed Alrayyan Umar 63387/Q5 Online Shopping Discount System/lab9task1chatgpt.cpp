#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int seatNumber = 1; // Starting seat number
    cout << "Row" << setw(20) << "Seats" << endl;
    
    for (int i = 1; i <= 10; i++) { // Loop through rows
        cout << setw(3) << i << " ";
        for (int j = 1; j <= 20; j++) { // Loop through seats in each row
            cout << setw(4) << seatNumber++;
        }
        cout << endl;
    }
    return 0;
}

