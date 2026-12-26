#include <iostream>
using namespace std;

void addToCopy(int number)
{
    number += 10;
    cout << "In addToCopy: " << number << endl;
}

void addToOriginal(int &number)
{
    number += 10;
    cout << "In addToOriginal: " << number << endl;
}

int main()
{
    int a = 5, b = 5;

    addToCopy(a);
    cout << "a is now " << a << endl;

    addToOriginal(b);
    cout << "b is now " << b << endl;
    return 0;
}

/*
Output

In addToCopy: 15
a is now 5
In addToOriginal: 15
b is now 15
*/
