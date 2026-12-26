#include <iostream>
using namespace std;

int main()
{
    double celsius;

    cout << "Temperature in Celsius: ";
    cin >> celsius;

    double fahrenheit = celsius * 9 / 5 + 32;
    cout << celsius << " C = " << fahrenheit << " F" << endl;
    return 0;
}

/*
Output

Temperature in Celsius: 25
25 C = 77 F
*/
