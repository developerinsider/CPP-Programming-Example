#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (b == 0)
    {
        cout << "You cannot divide by 0." << endl;
        return 0;
    }

    cout << "Quotient: " << a / b << endl;
    cout << "Rest: " << a % b << endl;
    cout << "Exact result: " << double(a) / b << endl;
    return 0;
}

/*
Output

Enter two numbers: 17 5
Quotient: 3
Rest: 2
Exact result: 3.4
*/
