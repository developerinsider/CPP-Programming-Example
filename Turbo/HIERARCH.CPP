#include <iostream.h>
#include <conio.h>

class Shape
{
protected:
    double width, height;

public:
    void setSize(double w, double h)
    {
        width = w;
        height = h;
    }
};

class Rectangle : public Shape
{
public:
    double area()
    {
        return width * height;
    }
};

class Triangle : public Shape
{
public:
    double area()
    {
        return width * height / 2;
    }
};

int main()
{
    clrscr();
    Rectangle r;
    Triangle t;
    double w, h;

    cout << "Width and height: ";
    cin >> w >> h;
    r.setSize(w, h);
    t.setSize(w, h);

    cout << "Rectangle: " << r.area() << endl;
    cout << "Triangle: " << t.area() << endl;
    getch();
    return 0;
}

/*
Output

Width and height: 6 4
Rectangle: 24
Triangle: 12
*/
