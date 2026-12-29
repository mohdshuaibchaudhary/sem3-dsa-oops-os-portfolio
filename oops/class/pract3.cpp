#include <iostream>
using namespace std;

class Employee
{
public:
    void salary(float basic, float hra = 500, float da = 20)
    {
        float total = basic + hra + da;

        cout << "Basic Salary : " << basic << endl;
        cout << "HRA          : " << hra << endl;
        cout << "DA           : " << da << endl;
        cout << "Total Salary : " << total << endl;
    }
};

int main()
{
    Employee e;
    float basic;

    cout << "Enter Basic Salary: ";
    cin >> basic;

    e.salary(basic);

    return 0;
}