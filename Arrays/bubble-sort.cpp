#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {45, 12, 78, 3, 29};
    int count = sizeof(numbers) / sizeof(numbers[0]);
    bool swapped = true;

    for (int end = count - 1; end > 0 && swapped; end--)
    {
        swapped = false;
        for (int i = 0; i < end; i++)
        {
            if (numbers[i] > numbers[i + 1])
            {
                int old = numbers[i];
                numbers[i] = numbers[i + 1];
                numbers[i + 1] = old;
                swapped = true;
            }
        }
    }

    cout << "Sorted: ";
    for (int k = 0; k < count; k++)
    {
        cout << numbers[k] << " ";
    }
    cout << endl;
    return 0;
}

/*
Output

Sorted: 3 12 29 45 78
*/
