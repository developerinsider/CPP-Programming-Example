#include <iostream>
using namespace std;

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
    Smartphone mine;

    mine.call();
    mine.takePhoto();
    return 0;
}

/*
Output

Calling...
Click!
*/
