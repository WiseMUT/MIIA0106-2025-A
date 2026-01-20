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
    Student s1;

    cout << "=== Input Student 1 ===\n";
    s1.input();

    cout << "\n=== Output Student 1 ===\n";
    s1.print();

    return 0;
}
