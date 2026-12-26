#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char from[40], to[40], letter;
    long count = 0;

    cout << "Copy from: ";
    cin >> from;
    cout << "Copy to: ";
    cin >> to;

    ifstream in(from);
    if (!in)
    {
        cout << from << " cannot be opened." << endl;
        return 0;
    }

    ofstream out(to);
    while (in.get(letter))
    {
        out.put(letter);
        count++;
    }

    cout << count << " characters copied." << endl;
    return 0;
}

/*
Output

Run 1
Copy from: letter.txt
Copy to: copy.txt
33 characters copied.

Run 2
Copy from: nothing.txt
Copy to: copy.txt
nothing.txt cannot be opened.
*/
