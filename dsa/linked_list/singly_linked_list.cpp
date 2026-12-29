#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    explicit Node(int v) : data(v), next(nullptr) {}
};

class SinglyLinkedList {
    Node* head = nullptr;
public:
    void pushBack(int val) {
        Node* n = new Node(val);
        if (!head) { head = n; return; }
        Node* cur = head;
        while (cur->next) cur = cur->next;
        cur->next = n;
    }
    vector<int> toVector() const {
        vector<int> out;
        for (Node* cur = head; cur; cur = cur->next) out.push_back(cur->data);
        return out;
    }
};

int main() {
    SinglyLinkedList list;
    list.pushBack(10);
    list.pushBack(20);
    list.pushBack(30);
    assert((list.toVector() == vector<int>{10, 20, 30}));
    cout << "Singly Linked List passed.\n";
    return 0;
}
