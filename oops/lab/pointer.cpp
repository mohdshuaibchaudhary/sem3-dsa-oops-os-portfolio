#include <iostream>
using namespace std;

class Employee {
    int id;
    string name;
    float salary;

public:
    void setData(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    void display() {
        cout << "Employee ID: " << this->id << endl;
        cout << "Employee Name: " << this->name << endl;
        cout << "Employee Salary: " << this->salary << endl;
    }
};

int main() {
    Employee e;

    e.setData(101, "Mausam", 50000);
    e.display();

    return 0;
}