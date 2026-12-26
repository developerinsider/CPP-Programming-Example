#include <iostream>
using namespace std;

int main()
{
    cout << "char:   " << sizeof(char) << " byte" << endl;
    cout << "short:  " << sizeof(short) << " bytes" << endl;
    cout << "int:    " << sizeof(int) << " bytes" << endl;
    cout << "long:   " << sizeof(long) << " bytes" << endl;
    cout << "float:  " << sizeof(float) << " bytes" << endl;
    cout << "double: " << sizeof(double) << " bytes" << endl;
    return 0;
}

/*
Output

char:   1 byte
short:  2 bytes
int:    4 bytes
long:   8 bytes
float:  4 bytes
double: 8 bytes
*/
