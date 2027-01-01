#include <iostream.h>
#include <conio.h>

const int SIZE = 2;

class Matrix
{
    int a[SIZE][SIZE];

public:
    Matrix operator+(const Matrix &other) const;
    Matrix operator*(const Matrix &other) const;
    friend istream &operator>>(istream &in, Matrix &m);
    friend ostream &operator<<(ostream &out, const Matrix &m);
};

Matrix Matrix::operator+(const Matrix &other) const
{
    Matrix sum;
    int i, j;

    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            sum.a[i][j] = a[i][j] + other.a[i][j];
    return sum;
}

Matrix Matrix::operator*(const Matrix &other) const
{
    Matrix product;
    int i, j, k;

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            product.a[i][j] = 0;
            for (k = 0; k < SIZE; k++)
                product.a[i][j] += a[i][k] * other.a[k][j];
        }
    }
    return product;
}

istream &operator>>(istream &in, Matrix &m)
{
    int i, j;

    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            in >> m.a[i][j];
    return in;
}

ostream &operator<<(ostream &out, const Matrix &m)
{
    int i, j;

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
            out << m.a[i][j] << " ";
        out << endl;
    }
    return out;
}

int main()
{
    clrscr();
    Matrix a, b;

    cout << "First matrix, 4 numbers: ";
    cin >> a;
    cout << "Second matrix, 4 numbers: ";
    cin >> b;

    cout << "a + b:" << endl << a + b;
    cout << "a * b:" << endl << a * b;
    getch();
    return 0;
}

/*
Output

First matrix, 4 numbers: 1 2 3 4
Second matrix, 4 numbers: 5 6 7 8
a + b:
6 8
10 12
a * b:
19 22
43 50
*/
