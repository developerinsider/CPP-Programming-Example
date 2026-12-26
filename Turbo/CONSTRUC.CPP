#include <iostream.h>
#include <conio.h>

class Light
{
private:
    const char *room;

public:
    Light(const char *name)
    {
        room = name;
        cout << room << ": light on" << endl;
    }

    ~Light()
    {
        cout << room << ": light off" << endl;
    }
};

int main()
{
    clrscr();
    cout << "Start" << endl;
    {
        Light kitchen("Kitchen");
        Light hall("Hall");
        cout << "Both lights are on." << endl;
    }
    cout << "End" << endl;
    getch();
    return 0;
}

/*
Output

Start
Kitchen: light on
Hall: light on
Both lights are on.
Hall: light off
Kitchen: light off
End
*/
