#include <iostream>
using namespace std;

double circleArea(double r)
{
    const double PI = 3.14159;
    return PI * r * r;
}

double rectArea(double w, double l)
{
    return w * l;
}

int main()
{
    double r;
    double w, l;

    cout << "Enter Radius : ";
    cin >> r;

    cout << "Enter Width : ";
    cin >> w;
    cout << "Enter Length: ";
    cin >> l;

    cout << "Circle Area = " << circleArea(r) << endl;
    cout << "Rectangle Area = " << rectArea(w, l) << endl;

    return 0;
}
