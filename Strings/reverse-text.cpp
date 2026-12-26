#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text, reversed;

    cout << "Enter a text: ";
    getline(cin, text);

    for (int i = text.length() - 1; i >= 0; i--)
    {
        reversed += text[i];
    }

    cout << "Reversed: " << reversed << endl;
    return 0;
}

/*
Output

Enter a text: Hello C++
Reversed: ++C olleH
*/
