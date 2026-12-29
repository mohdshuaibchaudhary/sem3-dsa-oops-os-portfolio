#include <algorithm>
#include <cassert>
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

int heightAndDiameter(TreeNode* root, int& diameter) {
    if (!root) return 0;
    int lh = heightAndDiameter(root->left, diameter);
    int rh = heightAndDiameter(root->right, diameter);
    diameter = max(diameter, lh + rh);
    return 1 + max(lh, rh);
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    int diameter = 0;
    int h = heightAndDiameter(root, diameter);
    assert(h == 3 && diameter == 3);
    cout << "Tree Height & Diameter passed.\n";
    return 0;
}
