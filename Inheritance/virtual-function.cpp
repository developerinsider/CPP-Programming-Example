#include <iostream>
using namespace std;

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
    void speak() override
    {
        cout << "Woof!" << endl;
    }
};

class Cat : public Animal
{
public:
    void speak() override
    {
        cout << "Meow!" << endl;
    }
};

int main()
{
    Animal *animals[3] = {new Dog, new Cat, new Animal};

    for (int i = 0; i < 3; i++)
    {
        animals[i]->speak();
        delete animals[i];
    }
    return 0;
}

/*
Output

Woof!
Meow!
...
*/
