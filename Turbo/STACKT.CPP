#include <iostream.h>
#include <conio.h>

template <class T>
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

    int push(T value)
    {
        if (count == 10)
        {
            return 0;
        }
        values[count++] = value;
        return 1;
    }

    T pop()
    {
        return values[--count];
    }

    int isEmpty() const
    {
        return count == 0;
    }
};

int main()
{
    clrscr();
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
    getch();
    return 0;
}

/*
Output

30 20 10 b a
*/
