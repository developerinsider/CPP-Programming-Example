#include <iostream>
using namespace std;

int main()
{
    long number;
    int sum = 0;

    cout << "Enter a number: ";
    cin >> number;

    while (number > 0)
    {
        sum += number % 10;
        number /= 10;
    }

    cout << "The sum of the digits is " << sum << "." << endl;
    return 0;
}

/*
Output

Enter a number: 4827
The sum of the digits is 21.
*/
