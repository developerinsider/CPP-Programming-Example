#include <iostream>
using namespace std;

template <typename T>
class Stack
{
private:
    T values[10];
    int count;

public:
    Stack()
    {
        count = 0;
    }

    bool push(T value)
    {
        if (count == 10)
        {
            return false;
        }
        values[count++] = value;
        return true;
    }

    T pop()
    {
        return values[--count];
    }

    bool isEmpty() const
    {
        return count == 0;
    }
};

int main()
{
    Stack<int> numbers;
    Stack<char> letters;

    numbers.push(10);
    numbers.push(20);
    numbers.push(30);
    letters.push('a');
    letters.push('b');

    while (!numbers.isEmpty())
    {
        cout << numbers.pop() << " ";
    }
    while (!letters.isEmpty())
    {
        cout << letters.pop() << " ";
    }
    cout << endl;
    return 0;
}

/*
Output

30 20 10 b a
*/
