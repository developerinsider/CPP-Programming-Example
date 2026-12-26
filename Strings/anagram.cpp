#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string first, second;
    int count[26] = {0};

    cout << "First word: ";
    cin >> first;
    cout << "Second word: ";
    cin >> second;

    for (char c : first)
    {
        count[tolower(c) - 'a']++;
    }
    for (char c : second)
    {
        count[tolower(c) - 'a']--;
    }

    bool same = true;
    for (int rest : count)
    {
        if (rest != 0)
        {
            same = false;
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
