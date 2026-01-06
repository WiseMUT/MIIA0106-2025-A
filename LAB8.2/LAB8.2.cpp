#include <iostream>
#include <string>
using namespace std;

struct Student {
    string id;
    string nickname;
    string lineId;
    string phone;
};

int main() {
    const int SIZE = 5;
    Student students[SIZE]; // Array ของ struct

    // INPUT
    for (int i = 0; i < SIZE; i++) {
        cout << "=== Input Student " << (i + 1) << " ===\n";

        cout << "Enter student ID: ";
        cin >> students[i].id;

        cout << "Enter student nickname: ";
        cin >> students[i].nickname;

        cout << "Enter student Line ID: ";
        cin >> students[i].lineId;

        cout << "Enter student phone number: ";
        cin >> students[i].phone;

        cout << endl;
    }

    // OUTPUT
    cout << "\n===== Student List =====\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "ID: " << students[i].id << "\n";
        cout << "Nickname: " << students[i].nickname << "\n";
        cout << "Line ID: " << students[i].lineId << "\n";
        cout << "Phone: " << students[i].phone << "\n";
        cout << "----------------------\n";
    }

    return 0;
}
