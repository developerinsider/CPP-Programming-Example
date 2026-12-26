#include <iostream>
using namespace std;

int main()
{
    int last;
    long sum = 0;

    cout << "Add all numbers from 1 to: ";
    cin >> last;

    for (int i = 1; i <= last; i++)
    {
        sum += i;
    }

    cout << "The sum is " << sum << "." << endl;
    return 0;
}

/*
Output

Add all numbers from 1 to: 100
The sum is 5050.
*/
