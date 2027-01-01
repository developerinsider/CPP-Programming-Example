#include <iostream>
#include <fstream>
using namespace std;

struct Student
{
    int roll;
    char name[20];
    double marks;
};

int main()
{
    Student s;
    int count, i, wanted;

    cout << "How many students? ";
    cin >> count;
    if (!cin || count < 1)
    {
        cout << "Please enter 1 or more." << endl;
        return 0;
    }

    ofstream out("class.dat", ios::binary);
    cout << "Name and marks:" << endl;
    for (i = 1; i <= count; i++)
    {
        s.roll = i;
        cin.width(20);    // at most 19 letters
        cin >> s.name >> s.marks;
        out.write(reinterpret_cast<char *>(&s), sizeof(s));
    }
    out.close();

    ifstream in("class.dat", ios::binary);
    cout << "Which one do you want to read? ";
    cin >> wanted;
    if (wanted >= 1 && wanted <= count)
    {
        // Jump over the records in front of it
        in.seekg((wanted - 1) * static_cast<long>(sizeof(s)));
        in.read(reinterpret_cast<char *>(&s), sizeof(s));
        cout << s.roll << " " << s.name << " " << s.marks << endl;
    }
    else
    {
        cout << "There is no such record." << endl;
    }
    return 0;
}

/*
Output

How many students? 3
Name and marks:
Asha 91.5
Ravi 64
Meera 78.5
Which one do you want to read? 2
2 Ravi 64
*/
