#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ofstream out("notes.txt");
    out << "Buy milk" << endl;
    out << "Learn C++" << endl;
    out.close();

    ifstream in("notes.txt");
    if (!in)
    {
        cout << "The file cannot be opened." << endl;
        return 1;
    }

    string line;
    int number = 1;
    while (getline(in, line))
    {
        cout << number << ". " << line << endl;
        number++;
    }
    return 0;
}

/*
Output

1. Buy milk
2. Learn C++
*/
