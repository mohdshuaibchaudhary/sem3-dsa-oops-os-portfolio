#include <iostream>
using namespace std;

class Student {
    string name;
    float marks;

public:
    // Parameterized Constructor
    Student(string n, float m) {
        name = n;
        marks = m;
    }

    void display() {
        cout << "Student Name: " << name << endl;
        cout << "Student Marks: " << marks << endl;
    }
};

int main() {
    Student s1("Sahil", 85.5);

    s1.display();

    return 0;
}