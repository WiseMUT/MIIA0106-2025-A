#include <iostream>
#include <string>
using namespace std;

struct Student {
    string studentID;
    string nickname;
};

int main() {
    Student s1;
    Student* p = nullptr;

    p = &s1;

    cout << "Enter Student ID: ";
    cin >> p->studentID;
    cout << "Enter Nickname: ";
    cin >> p->nickname;

    cout << "\n===== Output =====\n";
    cout << "ID: " << p->studentID << endl;
    cout << "Nickname: " << p->nickname << endl;

    return 0;
}
