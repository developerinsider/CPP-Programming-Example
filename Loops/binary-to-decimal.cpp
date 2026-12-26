#include <iostream>
using namespace std;

int main()
{
    long binary;
    int decimal = 0, value = 1;

    cout << "Enter a binary number: ";
    cin >> binary;

    while (binary > 0)
    {
        decimal += binary % 10 * value;
        value *= 2;
        binary /= 10;
    }

    cout << "As a decimal number: " << decimal << endl;
    return 0;
}

/*
Output

Enter a binary number: 1101
As a decimal number: 13
*/
