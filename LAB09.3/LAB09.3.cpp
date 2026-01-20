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
};

void printStudent(Student s) {
    cout << "ID: " << s.id << endl;
    cout << "Nickname: " << s.nickname << endl;
    cout << "Line ID: " << s.lineId << endl;
    cout << "Phone: " << s.phone << endl;
}

int main() {
    Student s1;

    cout << "=== Input Student 1 ===\n";
    s1.input();

    cout << "\n=== Output (from function) ===\n";
    printStudent(s1);

    return 0;
}
