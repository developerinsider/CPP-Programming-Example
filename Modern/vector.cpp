#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers;
    int number;

    cout << "Enter numbers, 0 ends the list: ";
    while (cin >> number && number != 0)
    {
        numbers.push_back(number);
    }

    int sum = 0;
    for (int value : numbers)
    {
        sum += value;
    }

    cout << "You entered " << numbers.size() << " numbers.";
    cout << endl << "Their sum is " << sum << "." << endl;
    return 0;
}

/*
Output

Enter numbers, 0 ends the list: 4 8 15 0
You entered 3 numbers.
Their sum is 27.
*/
