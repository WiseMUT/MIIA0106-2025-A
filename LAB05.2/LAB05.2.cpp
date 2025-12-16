#include <iostream>
using namespace std;

int maxOfThree(int a, int b, int c) {
    int maxValue = a;

    if (b > maxValue)
        maxValue = b;

    if (c > maxValue)
        maxValue = c;

    return maxValue;
}

int main() {
    int a, b, c;

    cout << "Enter Number: ";
    cin >> a;

    cout << "Enter Number: ";
    cin >> b;

    cout << "Enter Number: ";
    cin >> c;

    int max = maxOfThree(a, b, c);

    cout << "Maximum value is: " << max << endl;

    return 0;
}
