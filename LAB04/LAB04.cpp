#include <iostream>
using namespace std;

int main() 
{
    cout << "Using for loop:";
    for (int i = 1; i <= 10; i++) 
    {
        cout << i << ", ";
    }

    cout << "\nUsing while loop:";
    int i = 1;
    while (i <= 10) 
    {
        cout << i << ", ";
        i++;
    }

    cout << "\nUsing do-while loop:";
    i = 1;
    do 
    {
        cout << i << ", ";
        i++;
    } while (i <= 10);

    return 0;
}
