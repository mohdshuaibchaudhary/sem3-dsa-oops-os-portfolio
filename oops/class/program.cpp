#include <iostream>
using namespace std;

namespace fruit
{
    void display()
    {
        cout << "Fruit Name : Mango" << endl;
    }

    void quality()
    {
        cout << "Fruit Quality : Sweet" << endl;
    }
}

namespace veg
{
    void display()
    {
        cout << "Vegetable Name : Potato" << endl;
    }

    void quality()
    {
        cout << "Vegetable Quality : Fresh" << endl;
    }
}

int main()
{
    fruit::display();   // Display function of fruit namespace
    veg::quality();     // Quality function of veg namespace

    return 0;
}