#include <iostream.h>
#include <conio.h>

class Animal
{
public:
    void eat()
    {
        cout << "The animal eats." << endl;
    }
};

class Dog : public Animal
{
public:
    void bark()
    {
        cout << "The dog barks." << endl;
    }
};

int main()
{
    clrscr();
    Dog dog;

    dog.eat();
    dog.bark();
    getch();
    return 0;
}

/*
Output

The animal eats.
The dog barks.
*/
