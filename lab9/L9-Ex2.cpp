#include <iostream>
#include <string>
using namespace std;

int main() {
    const int PERSON = 3;
    const int MONTH = 4;

    string name[PERSON];
    int sales[PERSON][MONTH];
    int total;

    for (int row = 0; row < PERSON; row++) {
        cout << "Salesperson Name: ";
        getline(cin, name[row]);

        for (int col = 0; col < MONTH; col++) {
            cout << "Sales Month " << col + 1 << ": ";
            cin >> sales[row][col];
        }
        cout << endl;
        cin.ignore();
    }

    cout << "----------SUMMARY----------" << endl;
    for (int row = 0; row < PERSON; row++) {
        cout << "Total sales (" << name[row] << ") is ";

        total = 0;

        for (int col = 0; col < MONTH; col++) {
            total += sales[row][col];
        }

        cout << total << endl;
    }
    return 0;
}