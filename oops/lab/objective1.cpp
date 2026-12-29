#include <iostream>
using namespace std;

class Number
{
public:
    int a, b, c, count = 0;

    void input()
    {
        cout << "Enter three numbers: ";
        cin >> a >> b >> c;
    }

    void checkEvenPositive()
    {
        if (a > 0 && a % 2 == 0)
            count++;
        if (b > 0 && b % 2 == 0)
            count++;
        if (c > 0 && c % 2 == 0)
            count++;
    }

    void display()
    {
        cout << "Number of even positive numbers = " << count;
    }
};

int main()
{   Number n;          
    n.input();        
    n.checkEvenPositive(); 
    n.display(); 
    return 0;
}

   
    
