#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int age;
    double height;

    cout << "Your name: ";
    getline(cin, name);
    cout << "Your age: ";
    cin >> age;
    cout << "Your height in meters: ";
    cin >> height;

    cout << endl << name << " is " << age << " years old";
    cout << " and " << height << " m tall." << endl;
    return 0;
}

/*
Output

Your name: Asha Rao
Your age: 21
Your height in meters: 1.65

Asha Rao is 21 years old and 1.65 m tall.
*/
