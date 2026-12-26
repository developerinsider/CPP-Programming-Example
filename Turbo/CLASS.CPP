#include <iostream.h>
#include <conio.h>

class Rectangle
{
private:
    int width, height;

public:
    void setSize(int newWidth, int newHeight)
    {
        width = newWidth;
        height = newHeight;
    }

    int area() const
    {
        return width * height;
    }
};

int main()
{
    clrscr();
    Rectangle room, table;

    room.setSize(5, 4);
    table.setSize(2, 1);

    cout << "Area of the room: " << room.area() << endl;
    cout << "Area of the table: " << table.area() << endl;
    getch();
    return 0;
}

/*
Output

Area of the room: 20
Area of the table: 2
*/
