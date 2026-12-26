#include <iostream.h>
#include <conio.h>

class Person
{
private:
    const char *name;

public:
    Person(const char *newName)
    {
        name = newName;
        cout << "Person: " << name << endl;
    }

    ~Person()
    {
        cout << "Person ends" << endl;
    }
};

class Teacher : public Person
{
public:
    Teacher(const char *newName, const char *subject)
        : Person(newName)
    {
        cout << "Teacher: " << subject << endl;
    }

    ~Teacher()
    {
        cout << "Teacher ends" << endl;
    }
};

int main()
{
    clrscr();
    {
        Teacher teacher("Asha", "Physics");
    }
    cout << "Done" << endl;
    getch();
    return 0;
}

/*
Output

Person: Asha
Teacher: Physics
Teacher ends
Person ends
Done
*/
