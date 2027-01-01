#include <iostream.h>
#include <conio.h>

class Book
{
    const char *title;
    int pages;

public:
    Book(const char *t, int p)
    {
        title = t;
        pages = p;
    }

    void show()
    {
        cout << title << ", " << pages << " pages" << endl;
    }

    int longerThan(Book *other)
    {
        return pages > other->pages;
    }
};

int main()
{
    clrscr();
    Book shelf[] = {Book("Learn C", 180), Book("Algorithms", 640),
                    Book("Networks", 410)};
    Book *p, *longest = &shelf[0];

    // p + 1 is the next object, not the next byte
    for (p = shelf; p < shelf + 3; p++)
    {
        p->show();
        if (p->longerThan(longest))
            longest = p;
    }
    cout << "The longest one: ";
    longest->show();

    // An object that lives until delete
    p = new Book("C++ Today", 900);
    cout << "A new one: ";
    (*p).show();
    delete p;
    getch();
    return 0;
}

/*
Output

Learn C, 180 pages
Algorithms, 640 pages
Networks, 410 pages
The longest one: Algorithms, 640 pages
A new one: C++ Today, 900 pages
*/
