#include <iostream>
using namespace std;

class Demo
{
public:
    void show()
    {
        cout << "Function with no arguments" << endl;
    }

    void show(int a)
    {
        cout << "Function with one argument: " << a << endl;
    }

    void show(int a, int b)
    {
        cout << "Function with two arguments: " << a << " " << b << endl;
    }
};

int main()
{
    Demo d;

    d.show();
    d.show(10);
    d.show(10, 20);

    return 0;
}