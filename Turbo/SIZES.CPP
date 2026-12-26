#include <iostream.h>
#include <conio.h>

int main()
{
    clrscr();
    cout << "char:   " << sizeof(char) << " byte" << endl;
    cout << "short:  " << sizeof(short) << " bytes" << endl;
    cout << "int:    " << sizeof(int) << " bytes" << endl;
    cout << "long:   " << sizeof(long) << " bytes" << endl;
    cout << "float:  " << sizeof(float) << " bytes" << endl;
    cout << "double: " << sizeof(double) << " bytes" << endl;
    getch();
    return 0;
}

/*
Output

char:   1 byte
short:  2 bytes
int:    2 bytes
long:   4 bytes
float:  4 bytes
double: 8 bytes
*/
