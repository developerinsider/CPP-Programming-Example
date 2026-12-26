#include <iostream>
using namespace std;

int main()
{
    long number;
    bool isPrime = true;

    cout << "Enter a number: ";
    cin >> number;

    if (number < 2)
    {
        isPrime = false;
    }

    // One divisor is never larger than the square root
    for (long i = 2; i <= number / i; i++)
    {
        if (number % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    if (isPrime)
    {
        cout << number << " is a prime number." << endl;
    }
    else
    {
        cout << number << " is not a prime number." << endl;
    }
    return 0;
}

/*
Output

Run 1
Enter a number: 97
97 is a prime number.

Run 2
Enter a number: 91
91 is not a prime number.
*/
