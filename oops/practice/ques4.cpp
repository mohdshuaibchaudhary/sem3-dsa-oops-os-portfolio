#include <iostream>
using namespace std;

class Rectangle
{
    int l,b;

public:
    Rectangle(int l, int b)
    {
       int length = l;
       int breadth = b;
    }

    void area()
    {
        cout << "Area = " << l*b;
    }
};

int main()
{
    int l, b;

    cout << "Enter length and breadth: ";
    cin >> l >> b;

    Rectangle r(l, b);
    r.area();

    return 0;
}