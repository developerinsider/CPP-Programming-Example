#include <iostream>
using namespace std;

class Shape
{
public:
    virtual ~Shape()
    {
    }

    virtual double area() const = 0;
};

class Square : public Shape
{
private:
    double side;

public:
    Square(double newSide)
    {
        side = newSide;
    }

    double area() const override
    {
        return side * side;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double newRadius)
    {
        radius = newRadius;
    }

    double area() const override
    {
        return 3.14 * radius * radius;
    }
};

void print(const Shape &shape)
{
    cout << "Area: " << shape.area() << endl;
}

int main()
{
    Square square(4);
    Circle circle(2);

    print(square);
    print(circle);
    return 0;
}

/*
Output

Area: 16
Area: 12.56
*/
