#include <iostream.h>
#include <string.h>
#include <conio.h>

int main()
{
    char text[80];
    clrscr();

    cout << "Enter a text: ";
    cin.getline(text, 80);

    cout << "Reversed: ";
    for (int i = strlen(text) - 1; i >= 0; i--)
    {
        cout << text[i];
    }
    cout << endl;
    getch();
    return 0;
}

/*
Output

Enter a text: Hello C++
Reversed: ++C olleH
*/
