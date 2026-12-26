#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string text;
    int count[26] = {0};

    cout << "Enter a text: ";
    getline(cin, text);

    for (char c : text)
    {
        if (isalpha(c))
        {
            count[tolower(c) - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++)
    {
        if (count[i] > 0)
        {
            cout << char('a' + i) << ": " << count[i] << endl;
        }
    }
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
