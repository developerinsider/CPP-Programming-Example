#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text;
    int words = 0;
    bool inWord = false;

    cout << "Enter a sentence: ";
    getline(cin, text);

    for (char c : text)
    {
        if (c == ' ')
        {
            inWord = false;
        }
        else if (!inWord)
        {
            inWord = true;
            words++;
        }
    }

    cout << "Number of words: " << words << endl;
    return 0;
}

/*
Output

Enter a sentence: C++ is  fun to learn
Number of words: 5
*/
