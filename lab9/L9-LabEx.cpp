#include <iostream>
using namespace std;

int main() {
    char grade[5] = { 'A', 'B', 'C', 'D', 'E' };
    int students[5];
    for (int i = 0; i < 5; i++) {
        cout << "Enter number of grade " << grade[i] << " students: ";
        cin >> students[i];
    }

    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "Grade " << grade[i] << " | ";
        for (int j = 0; j < students[i]; j++) {
            cout << "* ";
        }

        cout << students[i] << endl;}

    return 0;
}