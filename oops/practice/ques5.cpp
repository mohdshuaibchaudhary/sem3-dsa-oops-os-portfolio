#include <iostream>
using namespace std;

class Add
{
    int a, b, c;

public:
    Add(int x, int y, int z)
    {
        a = x;
        b = y;
        c = z;
    }

    void display()
    {
        cout << "product = " << a * b * c;
    }
};

int main()
{   
    int x, y, z;
    cout << "Enter three numbers: "<<endl;
    cin >> x >> y >> z;
    
Add obj(x, y, z);
    obj.display();

    return 0;
}
