/* 
Assignment completed for Programming Principles 2. We were directly told what the output needed to be and had to figure out
the correct method and code to put it together.
*/

#include <iostream>
#include <iomanip>
using namespace std;

void print_menu() {
    cout << "Avaliable currencies to exchange from US Dollar (USD)" << endl;
    cout << "  [1] Mexican Peso (MXN)" << endl;
    cout << "  [2] Japanese Yen (JPY)" << endl;
    cout << "  [3] Russian Ruble (RUB)" << endl;
    cout << "  [4] Kuwaiti Dinar (KWD)" << endl;
    cout << "  [0] Exit program" << endl;
    cout << "Enter an option (0, 1, 2, 3, or 4): ";
}

double tax_calc(double m) {

    double tax;
    if (m < 250) {
        tax = 4.93;
    }
    if (250 <= m && m < 3600) {
        tax = 9.97;
    }
    if (m >= 3600) {
        tax = 14.86;
    }
    return tax;
}

void total_calc(double t, double u, int choice) {
    cout << "Amount due: ";
    cout << u + t << " USD" << endl;
    cout << "Amount received: ";

    if (choice == 1) {
        cout << u * 17.13 << " MXN";
    }
    if (choice == 2) {
        cout << u * 154.37 << " JPY";
    }
    if (choice == 3) {
        cout << u * 84.50 << " RUB";
    }
     if (choice == 4) {
        cout << u * 0.31 << " KWD";
    }

    cout << endl;

}

int main () {
    int choice = 10;
    double usd = 0;
    print_menu();
    cin >> choice;
    cout << fixed << setprecision(2);
    while (choice != 0) {
        cout << "Enter USD amount: ";
        cin >> usd;
        total_calc(tax_calc(usd), usd, choice);
        cout << endl;
        print_menu();
        cin >> choice;
    }

    return 0;

}


