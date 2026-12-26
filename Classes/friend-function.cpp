#include <iostream>
using namespace std;

class Box
{
private:
    double weight;

public:
    Box(double kilograms)
    {
        weight = kilograms;
    }

    friend double together(const Box &a, const Box &b);
};

double together(const Box &a, const Box &b)
{
    return a.weight + b.weight;
}

int main()
{
    Box books(12.5), clothes(6);

    cout << "Both boxes weigh ";
    cout << together(books, clothes) << " kg." << endl;
    return 0;
}

/*
Output

Both boxes weigh 18.5 kg.
*/
