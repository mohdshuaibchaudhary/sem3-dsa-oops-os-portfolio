#include <iostream>
#include <cmath>
using namespace std;

// Namespace for Normal Calculator
namespace Calculator
{
    void add(int a, int b)
    {
        cout << "Addition = " << a + b << endl;
    }

    void subtract(int a, int b)
    {
        cout << "Subtraction = " << a - b << endl;
    }

    void multiply(int a, int b)
    {
        cout << "Multiplication = " << a * b << endl;
    }

    void divide(int a, int b)
    {
        cout << "Division = " << a / b << endl;
    }
}

// Namespace for Interest Calculator
namespace Interest
{
    void simpleInterest(float p, float r, float t)
    {
        float si = (p * r * t) / 100;
        cout << "Simple Interest = " << si << endl;
    }

    void compoundInterest(float p, float r, float t)
    {
        float amount = p * pow((1 + r / 100), t);
        float ci = amount - p;
        cout << "Compound Interest = " << ci << endl;
    }
}

int main()
{
    // Calling any two functions from Calculator namespace
    Calculator::add(20, 10);
    Calculator::multiply(20, 10);

    // Calling any two functions from Interest namespace
    Interest::simpleInterest(10000, 10, 2);
    Interest::compoundInterest(10000, 10, 2);

    return 0;
}