#include <iostream>
using namespace std;

class Item {
    int id;
    float price;

public:
    void setData() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Price: ";
        cin >> price;
    }
        void displayData() {
        cout << "ID: " << id << ", Price: " << price << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of items: ";
    cin >> n;
    Item *ptr = new Item[n];
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of Item " << i + 1 << ":\n";
        ptr[i].setData();
    }
    cout << "\n--- Item Details ---\n";
    for (int i = 0; i < n; i++) {
        ptr[i].displayData();
    }
    delete[] ptr;

    return 0;
}