#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int rows, number = 1;

    cout << "How many rows? ";
    cin >> rows;

    for (int row = 1; row <= rows; row++)
    {
        for (int i = 0; i < row; i++)
        {
            cout << setw(4) << number;
            number++;
        }
        cout << endl;
    }
    return 0;
}

/*
Output

How many rows? 5
   1
   2   3
   4   5   6
   7   8   9  10
  11  12  13  14  15
*/
