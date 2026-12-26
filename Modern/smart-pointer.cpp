#include <iostream>
#include <memory>
#include <string>
using namespace std;

class Book
{
private:
    string title;

public:
    Book(const string &newTitle) : title(newTitle)
    {
        cout << title << " is created" << endl;
    }

    ~Book()
    {
        cout << title << " is deleted" << endl;
    }
};

int main()
{
    {
        unique_ptr<Book> book(new Book("C++ Basics"));
        cout << "The book is in use" << endl;
    }
    cout << "No delete was needed" << endl;
    return 0;
}

/*
Output

C++ Basics is created
The book is in use
C++ Basics is deleted
No delete was needed
*/
