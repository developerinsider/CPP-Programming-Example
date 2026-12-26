#include <iostream.h>
#include <string.h>
#include <ctype.h>
#include <conio.h>

int main()
{
    char first[30], second[30];
    int count[26] = {0}, same = 1;
    clrscr();

    cout << "First word: ";
    cin >> first;
    cout << "Second word: ";
    cin >> second;

    int one = strlen(first), two = strlen(second);
    for (int i = 0; i < one; i++)
    {
        count[tolower(first[i]) - 'a']++;
    }
    for (int j = 0; j < two; j++)
    {
        count[tolower(second[j]) - 'a']--;
    }

    for (int k = 0; k < 26; k++)
    {
        if (count[k] != 0)
        {
            same = 0;
        }
    }

    if (same)
    {
        cout << "The words are anagrams." << endl;
    }
    else
    {
        cout << "The words are not anagrams." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
First word: Listen
Second word: Silent
The words are anagrams.

Run 2
First word: Hello
Second word: World
The words are not anagrams.
*/
