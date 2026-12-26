#include <iostream.h>
#include <conio.h>

int main()
{
    char name[30];
    int age;
    double height;
    clrscr();

    cout << "Your name: ";
    cin.getline(name, 30);
    cout << "Your age: ";
    cin >> age;
    cout << "Your height in meters: ";
    cin >> height;

    cout << endl << name << " is " << age << " years old";
    cout << " and " << height << " m tall." << endl;
    getch();
    return 0;
}

/*
Output

Your name: Asha Rao
Your age: 21
Your height in meters: 1.65

Asha Rao is 21 years old and 1.65 m tall.
*/
