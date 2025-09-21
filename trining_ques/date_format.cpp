#include <iostream>
using namespace std;

int main() {
    int day, month, year;
    char s;
    cout << "Enter date in DD/MM/YYYY format: ";
    cin >> day >> s >> month >> s >> year;

    cout << "Day - " << day 
         << ", Month - " << month 
         << ", Year - " << year << endl;

    return 0;
}