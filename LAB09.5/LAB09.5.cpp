#include <iostream>
#include <string>

using namespace std;

class Student {
public:
    string id;
    string nickname;
    double height;
    double weight;

    void input() {
        cout << "ID: ";
        cin >> id;

        cout << "Nickname: ";
        cin >> nickname;

        cout << "Height (m): ";
        cin >> height;

        cout << "Weight (kg): ";
        cin >> weight;
    }

    void print() {
        cout << "ID: " << id << endl;
        cout << "Nickname: " << nickname << endl;
        cout << "Height: " << height << " m" << endl;
        cout << "Weight: " << weight << " kg" << endl;
    }

    double calcBMI() {
        return weight / (height * height);
    }
};

int main() {
    Student s1;

    cout << "=== Input Student ===\n";
    s1.input();

    cout << "\n=== Student Info ===\n";
    s1.print();

    cout << "BMI : " << s1.calcBMI() << endl;

    return 0;
}
