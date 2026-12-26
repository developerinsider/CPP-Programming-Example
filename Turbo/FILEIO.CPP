#include <iostream.h>
#include <fstream.h>
#include <conio.h>

int main()
{
    clrscr();

    ofstream out("notes.txt");
    out << "Buy milk" << endl;
    out << "Learn C++" << endl;
    out.close();

    ifstream in("notes.txt");
    if (!in)
    {
        cout << "The file cannot be opened." << endl;
        getch();
        return 1;
    }

    char line[80];
    int number = 1;
    while (in.getline(line, 80))
    {
        cout << number << ". " << line << endl;
        number++;
    }
    getch();
    return 0;
}

/*
Output

1. Buy milk
2. Learn C++
*/
