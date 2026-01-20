#include <iostream>
#include <string>

using namespace std;

class Student {
public:
  string id;
    string nickname;
    string lineId;
    string phone;

    void input() {
        cout << "ID: ";
        cin >> id;
        cin.ignore();

        cout << "Nickname: ";
        getline(cin, nickname);

        cout << "Line ID: ";
        getline(cin, lineId);

        cout << "Phone: ";
        getline(cin, phone);
    }

    void print() {
        cout << "ID: " << id << endl;
        cout << "Nickname: " << nickname << endl;
        cout << "Line ID: " << lineId << endl;
        cout << "Phone: " << phone << endl;
    }
};

int main() {
    const int SIZE = 5;
    Student students[SIZE];

    // INPUT
    for (int i = 0; i < SIZE; i++) {
        cout << "=== Input Student " << (i + 1) << " ===\n";
        students[i].input();
        cout << endl;
    }

    // OUTPUT
    cout << "\n===== Student List =====\n";
    for (int i = 0; i < SIZE; i++) {
        students[i].print();
        cout << "----------------------\n";
    }

    return 0;
}
