#include <iostream>
#include <map>
#include <sstream>
#include <string>
using namespace std;

int main()
{
    string text, word;
    map<string, int> count;

    cout << "Enter a sentence: ";
    getline(cin, text);

    istringstream words(text);
    while (words >> word)
    {
        count[word]++;
    }

    for (const auto &entry : count)
    {
        cout << entry.first << ": " << entry.second << endl;
    }
    return 0;
}

/*
Output

Enter a sentence: the cat and the dog and the bird
and: 2
bird: 1
cat: 1
dog: 1
the: 3
*/
