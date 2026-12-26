#include <iostream.h>
#include <ctype.h>
#include <conio.h>

int main()
{
    clrscr();
    char letter;

    cout << "Enter a letter: ";
    cin >> letter;

    if (!isalpha(letter))
    {
        cout << letter << " is not a letter." << endl;
        getch();
        return 0;
    }

    switch (tolower(letter))
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            cout << letter << " is a vowel." << endl;
            break;
        default:
            cout << letter << " is a consonant." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a letter: E
E is a vowel.

Run 2
Enter a letter: t
t is a consonant.

Run 3
Enter a letter: 7
7 is not a letter.
*/
