#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void calculateGrade(double score, char& grade) {
    if (score >= 90) {
        grade = 'A';
    }
    else if (score >= 80) {
        grade = 'B';
    }
    else if (score >= 70) {
        grade = 'C';
    }
    else if (score >= 60) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }
}

void displayStudentInfo(const string& name, const string& id, double score, char grade) {
    cout << "Student Name: " << name << endl;
    cout << "Student ID : " << id << endl;
    cout << fixed << setprecision(2) << "Score : " << score << endl;
    cout << "Grade : " << grade << endl;
}

int main() {
    int size;
    cout << "Enter number of students: ";
    cin >> size;
    cin.ignore();

    string* name = new string[size];
    string* id = new string[size];
    double* score = new double[size];
    char* grade = new char[size];

    // TODO: วนรับข้อมูล size คน
    for (int i = 0; i < size; i++) {
        cout << "Enter student " << i + 1 << " name: ";
        getline(cin, name[i]);
        cout << "Enter student " << i + 1 << " id: ";
        cin >> id[i];
        cout << "Enter student " << i + 1 << " score: ";
        cin >> score[i];
        cin.ignore();
        // TODO: calculateGrade(score[i], grade[i]);
        calculateGrade(score[i], grade[i]);
    }

    // TODO: วนแสดงผล size คน ด้วย displayStudentInfo
    for (int i = 0; i < size; i++) {
        displayStudentInfo(name[i], id[i], score[i], grade[i]);
    }

    // TODO: delete[] ให้ครบทุกตัวแปร
    delete[] name;
    delete[] id;
    delete[] score;
    delete[] grade;

    return 0;
}
