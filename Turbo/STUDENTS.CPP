#include <iostream.h>
#include <conio.h>

class Student
{
private:
    const char *name;
    int marks;

public:
    Student(const char *newName, int newMarks)
    {
        name = newName;
        marks = newMarks;
    }

    int getMarks() const
    {
        return marks;
    }

    void print() const
    {
        cout << name << ": " << marks << endl;
    }
};

int main()
{
    clrscr();
    Student students[3] = {Student("Asha", 82),
        Student("Ravi", 91), Student("Meena", 77)};
    int best = 0;

    for (int i = 0; i < 3; i++)
    {
        students[i].print();
        if (students[i].getMarks() > students[best].getMarks())
        {
            best = i;
        }
    }

    cout << "Best student - ";
    students[best].print();
    getch();
    return 0;
}

/*
Output

Asha: 82
Ravi: 91
Meena: 77
Best student - Ravi: 91
*/
