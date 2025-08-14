#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int daysInMonth, startDay;
    cout << "Enter the number of days in the month (28-31): ";
    cin >> daysInMonth;
    if (daysInMonth < 28 || daysInMonth > 31) {
        cout << "Invalid number of days!" << endl;
        return 1;
    }
    cout << "Enter the starting day of the week (1=Sunday, 2=Monday, ..., 7=Saturday): ";
    cin >> startDay;

    if (startDay < 1 || startDay > 7) {
        cout << "Invalid starting day!" << endl;
        return 1;
    }
    cout << "Sun Mon Tue Wed Thu Fri Sat\n";
    for (int i = 1; i < startDay; i++) {
        cout << "    ";
    }
    for (int day = 1; day <= daysInMonth; day++) {
        cout << setw(3) << day << " ";
        if ((day + startDay - 1) % 7 == 0) {
            cout << endl;
        }
    }
    cout << endl;

    return 0;
}

