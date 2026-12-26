#include <iostream.h>
#include <conio.h>

class Animal
{
public:
    virtual ~Animal()
    {
    }

    virtual void speak()
    {
        cout << "..." << endl;
    }
};

class Dog : public Animal
{
public:
    void speak()
    {
        cout << "Woof!" << endl;
    }
};

class Cat : public Animal
{
public:
    void speak()
    {
        cout << "Meow!" << endl;
    }
};

int main()
{
    clrscr();
    Animal *animals[3] = {new Dog, new Cat, new Animal};

    for (int i = 0; i < 3; i++)
    {
        animals[i]->speak();
        delete animals[i];
    }
    getch();
    return 0;
}

/*
Output

Woof!
Meow!
...
*/
