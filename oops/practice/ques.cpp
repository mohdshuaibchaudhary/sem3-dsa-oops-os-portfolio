#include <iostream>
#include <string>
using namespace std;

class teacher{
    public:
    string name;
    string dept;
    string subject;
    double salary;
     
    // method or memeber function
    void changeDept(string newDept){
        dept=newDept;
    }
};
int main(){
    teacher t1;
    t1.name="raghav";
    t1.dept="cse";
    t1.subject="dsa";
    t1.salary=50000;
    cout<<t1.salary;

}