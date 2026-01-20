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

void swapStudent(Student& a, Student& b) {
    Student temp = a;
    a = b;
    b = temp;
}

void sortByID(Student students[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (students[j].id > students[j + 1].id) {
                swapStudent(students[j], students[j + 1]);
            }
        }
    }
}

void printStudents(Student students[], int size) {
    for (int i = 0; i < size; i++) {
        students[i].print();
        cout << "------------------\n";
    }
}

int main() {
    const int SIZE = 5;
    Student students[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "=== Input Student " << (i + 1) << " ===\n";
        students[i].input();
        cout << endl;
    }

    sortByID(students, SIZE);

    cout << "\n===== Student List (Sorted by ID) =====\n";
    printStudents(students, SIZE);

    return 0;
}
