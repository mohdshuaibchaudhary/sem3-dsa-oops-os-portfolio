#include <iostream>
using namespace std;

class Base {
private:
    int privateVar = 10;   
protected:
    int protectedVar = 20; 
public:
    int publicVar = 30;   
    void showPrivate() {
        cout<< privateVar << endl;}
    };
class Derived : public Base {
public:
    void showDerived() {
        cout<< protectedVar << endl; 
        cout<< publicVar << endl;       
    }
};
int main() {
    Base obj1;
    Derived obj2;
     cout<<obj1.publicVar<<endl; 

    obj1.showPrivate();
    obj2.showDerived();
    cout<< obj2.publicVar<<endl;
    return 0;
}
