#include <iostream.h>
#include <string.h>
#include <ctype.h>
#include <conio.h>

int main()
{
    char text[80];
    int same = 1;
    clrscr();

    cout << "Enter a word or a sentence: ";
    cin.getline(text, 80);

    int left = 0, right = strlen(text) - 1;
    while (left < right)
    {
        if (!isalpha(text[left]))
        {
            left++;
        }
        else if (!isalpha(text[right]))
        {
            right--;
        }
        else
        {
            if (tolower(text[left]) != tolower(text[right]))
            {
                same = 0;
            }
            left++;
            right--;
        }
    }

    if (same)
    {
        cout << "This is a palindrome." << endl;
    }
    else
    {
        cout << "This is not a palindrome." << endl;
    }
    getch();
    return 0;
}

/*
Output

Run 1
Enter a word or a sentence: Never odd or even
This is a palindrome.

Run 2
Enter a word or a sentence: Turbo
This is not a palindrome.
*/
