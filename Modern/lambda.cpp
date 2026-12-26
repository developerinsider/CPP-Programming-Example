#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    vector<int> marks = {72, 38, 90, 55, 29, 81};
    int needed = 40;

    int passed = count_if(marks.begin(), marks.end(),
        [needed](int mark) { return mark >= needed; });

    cout << passed << " of " << marks.size();
    cout << " students passed." << endl;
    return 0;
}

/*
Output

4 of 6 students passed.
*/
