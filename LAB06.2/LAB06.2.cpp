#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// ฟังก์ชันคำนวณเกรด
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

void displayStudentInfo(int studentNum, const string& name, const string& id, double score, char grade) {
    cout << "Student " << studentNum << " Information:" << endl;
    cout << "Student Name: " << name << endl;
    cout << "Student ID : " << id << endl;
    cout << fixed << setprecision(2) << "Score : " << score << endl;
    cout << "Grade : " << grade << endl;
    cout << "..." << endl;
}

int main() {
    const int N = 5;
    string name[N], id[N];
    double score[N];
    char grade[N];

    // TODO: วนรับข้อมูล N คน
    for (int i = 0; i < N; i++) {
        cout << "Enter student " << i + 1 << " name: ";
        getline(cin >> ws, name[i]);  // Hint: getline(cin >> ws, name[i]); สําหรับชื่อ
        cout << "Enter student " << i + 1 << " id: ";
        cin >> id[i];
        cout << "Enter student " << i + 1 << " score: ";
        cin >> score[i];

        // TODO: calculateGrade(score[i], grade[i]);
        calculateGrade(score[i], grade[i]);
    }

    // TODO: วนแสดงผล N คน ด้วย displayStudentInfo
    for (int i = 0; i < N; i++) {
        displayStudentInfo(i + 1, name[i], id[i], score[i], grade[i]);
    }

    return 0;
}
