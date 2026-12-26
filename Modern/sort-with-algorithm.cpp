#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers = {45, 12, 78, 3, 29};
    vector<string> names = {"Ravi", "Asha", "Meena"};

    sort(numbers.begin(), numbers.end());
    sort(names.begin(), names.end());

    for (int number : numbers)
    {
        cout << number << " ";
    }
    cout << endl;
    for (const string &name : names)
    {
        cout << name << " ";
    }
    cout << endl;

    // The largest number first
    sort(numbers.begin(), numbers.end(), greater<int>());
    cout << "Largest: " << numbers.front() << endl;
    return 0;
}

/*
Output

3 12 29 45 78
Asha Meena Ravi
Largest: 78
*/
