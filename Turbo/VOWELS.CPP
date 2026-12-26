#include <iostream.h>
#include <string.h>
#include <ctype.h>
#include <conio.h>

int main()
{
    char text[80];
    int vowels = 0, consonants = 0;
    clrscr();

    cout << "Enter a text: ";
    cin.getline(text, 80);

    int length = strlen(text);
    for (int i = 0; i < length; i++)
    {
        char letter = tolower(text[i]);
        if (letter == 'a' || letter == 'e' || letter == 'i'
            || letter == 'o' || letter == 'u')
        {
            vowels++;
        }
        else if (isalpha(letter))
        {
            consonants++;
        }
    }

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;
    getch();
    return 0;
}

/*
Output

Enter a text: Programming in C++
Vowels: 4
Consonants: 10
*/
