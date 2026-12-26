#include <iostream.h>
#include <conio.h>

struct Node
{
    int value;
    Node *next;
};

int main()
{
    clrscr();
    Node *first = 0, *last = 0;
    int number;

    cout << "Enter numbers, 0 ends the list: ";
    cin >> number;

    while (number != 0)
    {
        Node *node = new Node;
        node->value = number;
        node->next = 0;

        if (first == 0)
        {
            first = node;
        }
        else
        {
            last->next = node;
        }
        last = node;
        cin >> number;
    }

    cout << "The list: ";
    while (first != 0)
    {
        Node *old = first;
        cout << old->value << " -> ";
        first = first->next;
        delete old;
    }
    cout << "end" << endl;
    getch();
    return 0;
}

/*
Output

Enter numbers, 0 ends the list: 7 3 9 0
The list: 7 -> 3 -> 9 -> end
*/
