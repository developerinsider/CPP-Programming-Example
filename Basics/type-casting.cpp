#include <iostream>
using namespace std;

int main()
{
    int marks = 455, subjects = 8;
    double price = 99.99;
    char letter = 'A';

    cout << "int / int: " << marks / subjects << endl;
    cout << "double / int: "
         << static_cast<double>(marks) / subjects << endl;

    // The part behind the point is cut off, not rounded
    cout << "99.99 as int: " << static_cast<int>(price) << endl;
    cout << "Rounded: " << static_cast<int>(price + 0.5) << endl;

    cout << "A as int: " << static_cast<int>(letter) << endl;
    cout << "66 as char: " << static_cast<char>(66) << endl;

    // Here C++ casts by itself
    double half = 7 / 2;
    cout << "double half = 7 / 2: " << half << endl;
    half = 7 / 2.0;
    cout << "half = 7 / 2.0: " << half << endl;
    return 0;
}

/*
Output

int / int: 56
double / int: 56.875
99.99 as int: 99
Rounded: 100
A as int: 65
66 as char: B
double half = 7 / 2: 3
half = 7 / 2.0: 3.5
*/
