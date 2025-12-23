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
    string name, id;
    double score;
    char grade;

    // TODO: รับชื่อ (getline)
    cout << "Enter name: ";
    getline(cin, name);

    // TODO: รับรหัสและคะแนน (cin)
    cout << "Enter id: ";
    cin >> id;
    cout << "Enter score: ";
    cin >> score;

    // TODO: calculateGrade(score, grade);
    calculateGrade(score, grade);

    // TODO: displayStudentInfo(name, id, score, grade);
    displayStudentInfo(name, id, score, grade);

    return 0;
}
