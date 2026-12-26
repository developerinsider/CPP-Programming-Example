#include <iostream>
using namespace std;

void line(char sign = '-', int length = 20)
{
    for (int i = 0; i < length; i++)
    {
        cout << sign;
    }
    cout << endl;
}

int main()
{
    line();
    line('*');
    line('=', 30);
    return 0;
}

/*
Output

--------------------
********************
==============================
*/
