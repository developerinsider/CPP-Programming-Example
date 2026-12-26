#include <iostream.h>
#include <conio.h>

class Phone
{
public:
    void call()
    {
        cout << "Calling..." << endl;
    }
};

class Camera
{
public:
    void takePhoto()
    {
        cout << "Click!" << endl;
    }
};

class Smartphone : public Phone, public Camera
{
};

int main()
{
    clrscr();
    Smartphone mine;

    mine.call();
    mine.takePhoto();
    getch();
    return 0;
}

/*
Output

Calling...
Click!
*/
