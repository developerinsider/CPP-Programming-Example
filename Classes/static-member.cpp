#include <iostream>
using namespace std;

class Visitor
{
private:
    static int count;

public:
    Visitor()
    {
        count++;
    }

    ~Visitor()
    {
        count--;
    }

    static int howMany()
    {
        return count;
    }
};

int Visitor::count = 0;

int main()
{
    cout << "At the start: " << Visitor::howMany() << endl;

    Visitor first, second;
    cout << "Two come in: " << Visitor::howMany() << endl;
    {
        Visitor third;
        cout << "One more: " << Visitor::howMany() << endl;
    }
    cout << "One leaves: " << Visitor::howMany() << endl;
    return 0;
}

/*
Output

At the start: 0
Two come in: 2
One more: 3
One leaves: 2
*/
