#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string text, letters;

    cout << "Enter a word or a sentence: ";
    getline(cin, text);

    for (char c : text)
    {
        if (isalpha(c))
        {
            letters += tolower(c);
        }
    }

    bool same = true;
    int left = 0, right = letters.length() - 1;
    while (left < right)
    {
        if (letters[left] != letters[right])
        {
            same = false;
        }
        left++;
        right--;
    }

    if (same)
    {
        cout << "This is a palindrome." << endl;
    }
    else
    {
        cout << "This is not a palindrome." << endl;
    }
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
