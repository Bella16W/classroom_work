/*
Assignment for Discrete Structures 1. We had to completely design and code a program that would display a certain Bell Number.
I only used AI to figure out how to convert my data type to 64 bits from 32. Everything else is completely original.
*/

#include <iostream>
using namespace std;


int main() {
    cout << "Bell Number Calculator" << endl;
    cout << "Enter number: ";
    int n = 0;
    int a = 1;   
    cin >> n;
    unsigned long long row[n+1] = {};
    unsigned long long last_row[n+1] = {};
    if (n == 0) {
        cout << 1 << endl;
        return 0;
    }
    row[0] = 1;
    last_row[0] = 1;
    while (a<=n) {
        for (int i = 1; i<=a; i++) {
            row[i] = row[i-1] + last_row[i-1];
        }
        for (int j = 0; j<=a; j++) {
            last_row[j] = row[j];
        }
        row[0] = last_row[a-1];
        a++;
    }
    cout << row[0] << endl;


    return 0;
}
