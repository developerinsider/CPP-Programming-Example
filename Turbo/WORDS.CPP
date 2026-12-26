#include <iostream.h>
#include <string.h>
#include <conio.h>

int main()
{
    char text[80];
    int words = 0, inWord = 0;
    clrscr();

    cout << "Enter a sentence: ";
    cin.getline(text, 80);

    int length = strlen(text);
    for (int i = 0; i < length; i++)
    {
        if (text[i] == ' ')
        {
            inWord = 0;
        }
        else if (!inWord)
        {
            inWord = 1;
            words++;
        }
    }

    cout << "Number of words: " << words << endl;
    getch();
    return 0;
}

/*
Output

Enter a sentence: C++ is  fun to learn
Number of words: 5
*/
