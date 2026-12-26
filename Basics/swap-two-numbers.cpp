#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    int old = a;
    a = b;
    b = old;

    cout << "After swapping: " << a << " and " << b << endl;
    return 0;
}

/*
Output

Enter two numbers: 5 8
After swapping: 8 and 5
*/
