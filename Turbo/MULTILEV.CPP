#include <iostream.h>
#include <conio.h>

class Person
{
protected:
    const char *name;

public:
    Person(const char *n)
    {
        name = n;
        cout << "1. Person" << endl;
    }
};

class Employee : public Person
{
protected:
    int salary;

public:
    Employee(const char *n, int s) : Person(n)
    {
        salary = s;
        cout << "2. Employee" << endl;
    }
};

class Manager : public Employee
{
    int team;

public:
    Manager(const char *n, int s, int t) : Employee(n, s)
    {
        team = t;
        cout << "3. Manager" << endl;
    }

    void show()
    {
        cout << name << " earns " << salary
             << " and leads " << team << " people." << endl;
    }
};

int main()
{
    clrscr();
    Manager boss("Meera", 9000, 12);

    boss.show();
    getch();
    return 0;
}

/*
Output

1. Person
2. Employee
3. Manager
Meera earns 9000 and leads 12 people.
*/
