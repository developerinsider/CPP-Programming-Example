#include <iostream>
using namespace std;

struct Node
{
    int value;
    Node *next;
};

int main()
{
    Node *first = nullptr, *last = nullptr;
    int number;

    cout << "Enter numbers, 0 ends the list: ";
    cin >> number;

    while (number != 0)
    {
        Node *node = new Node;
        node->value = number;
        node->next = nullptr;

        if (first == nullptr)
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
    while (first != nullptr)
    {
        Node *old = first;
        cout << old->value << " -> ";
        first = first->next;
        delete old;
    }
    cout << "end" << endl;
    return 0;
}

/*
Output

Enter numbers, 0 ends the list: 7 3 9 0
The list: 7 -> 3 -> 9 -> end
*/
