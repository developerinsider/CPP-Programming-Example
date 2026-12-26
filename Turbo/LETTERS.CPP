#include <iostream.h>
#include <string.h>
#include <ctype.h>
#include <conio.h>

int main()
{
    char text[80];
    int count[26] = {0};
    clrscr();

    cout << "Enter a text: ";
    cin.getline(text, 80);

    int length = strlen(text);
    for (int k = 0; k < length; k++)
    {
        if (isalpha(text[k]))
        {
            count[tolower(text[k]) - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++)
    {
        if (count[i] > 0)
        {
            cout << char('a' + i) << ": " << count[i] << endl;
        }
    }
    getch();
    return 0;
}

/*
Output

Enter a text: Hello World
d: 1
e: 1
h: 1
l: 3
o: 2
r: 1
w: 1
*/
