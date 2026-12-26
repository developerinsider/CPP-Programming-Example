#include <iostream>
using namespace std;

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
    Dog dog;

    dog.eat();
    dog.bark();
    return 0;
}

/*
Output

The animal eats.
The dog barks.
*/
