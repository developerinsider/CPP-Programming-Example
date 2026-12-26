#include <iostream.h>
#include <conio.h>

int area(int side)
{
    return side * side;
}

int area(int width, int height)
{
    return width * height;
}

double area(double radius)
{
    return 3.14 * radius * radius;
}

int main()
{
    clrscr();
    cout << "Square: " << area(5) << endl;
    cout << "Rectangle: " << area(4, 6) << endl;
    cout << "Circle: " << area(2.5) << endl;
    getch();
    return 0;
}

/*
Output

Square: 25
Rectangle: 24
Circle: 19.625
*/
