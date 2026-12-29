#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {10, 20, 30, 40, 50};

    cout << "Elements using auto: " << endl;
    for (auto x : arr) {
        cout << x << " ";
    }

    cout << "\n\nElements using auto with reference (&) : " << endl;
    for (auto &x : arr) {
        x = x + 5; 
        cout << x << " ";
    }

    
    cout << "\n\nString collection: " << endl;
    vector<string> names = {"Aman", "Rahul", "Vijay"};
    for (auto name : names) {
        cout << name << endl;
    }

    return 0;
}