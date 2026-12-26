#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string text;
    int vowels = 0, consonants = 0;

    cout << "Enter a text: ";
    getline(cin, text);

    for (char c : text)
    {
        char letter = tolower(c);
        if (letter == 'a' || letter == 'e' || letter == 'i'
            || letter == 'o' || letter == 'u')
        {
            vowels++;
        }
        else if (isalpha(c))
        {
            consonants++;
        }
    }

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;
    return 0;
}

/*
Output

Enter a text: Programming in C++
Vowels: 4
Consonants: 10
*/
