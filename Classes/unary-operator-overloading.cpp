#include <iostream>
using namespace std;

class Counter
{
    int value;

public:
    Counter(int v)
    {
        value = v;
    }

    int get()
    {
        return value;
    }

    Counter operator-()       // -c
    {
        return Counter(-value);
    }

    Counter &operator++()     // ++c: count first
    {
        value++;
        return *this;
    }

    Counter operator++(int)   // c++: the old value counts
    {
        Counter old = *this;
        value++;
        return old;
    }
};

int main()
{
    Counter c(5);

    cout << "c: " << c.get() << endl;
    cout << "-c: " << (-c).get() << endl;
    cout << "++c: " << (++c).get() << endl;
    cout << "c++: " << (c++).get() << endl;
    cout << "c now: " << c.get() << endl;
    return 0;
}

/*
Output

c: 5
-c: -5
++c: 6
c++: 6
c now: 7
*/
