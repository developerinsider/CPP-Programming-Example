#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

int readNumber(const string &text)
{
    size_t used = 0;
    int number = stoi(text, &used);
    if (used != text.length())
    {
        throw invalid_argument("extra characters");
    }
    return number;
}

int main()
{
    string text;

    cout << "Enter a number: ";
    getline(cin, text);

    try
    {
        int number = readNumber(text);
        cout << "Twice the number: " << 2 * number << endl;
    }
    catch (const exception &)
    {
        cout << "\"" << text << "\" is not a number." << endl;
    }
    return 0;
}

/*
Output

Run 1
Enter a number: 12
Twice the number: 24

Run 2
Enter a number: 12abc?
"12abc?" is not a number.

Run 3
Enter a number: abc
"abc" is not a number.
*/
