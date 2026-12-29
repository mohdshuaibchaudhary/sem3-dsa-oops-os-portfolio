#include <cassert>
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* curr = head;
    while (curr) {
        ListNode* nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }
    return prev;
}

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    ListNode* rev = reverseList(head);
    assert(rev->val == 3 && rev->next->val == 2 && rev->next->next->val == 1);
    cout << "Reverse Linked List passed.\n";
    return 0;
}
