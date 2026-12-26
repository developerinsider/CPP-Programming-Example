#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int size;

    cout << "How many rows to the middle? ";
    cin >> size;

    for (int row = 1 - size; row <= size - 1; row++)
    {
        int spaces = abs(row);
        int stars = 2 * (size - spaces) - 1;

        for (int i = 0; i < spaces; i++)
        {
            cout << " ";
        }
        for (int j = 0; j < stars; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

/*
Output

How many rows to the middle? 4
   *
  ***
 *****
*******
 *****
  ***
   *
*/
