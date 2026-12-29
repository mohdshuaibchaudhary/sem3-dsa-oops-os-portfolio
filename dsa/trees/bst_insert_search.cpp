#include <cassert>
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

TreeNode* insertBST(TreeNode* root, int val) {
    if (!root) return new TreeNode(val);
    if (val < root->val) root->left = insertBST(root->left, val);
    else if (val > root->val) root->right = insertBST(root->right, val);
    return root;
}

bool searchBST(TreeNode* root, int target) {
    if (!root) return false;
    if (root->val == target) return true;
    return target < root->val ? searchBST(root->left, target) : searchBST(root->right, target);
}

int main() {
    TreeNode* root = nullptr;
    for (int v : {8, 3, 10, 1, 6, 14}) root = insertBST(root, v);
    assert(searchBST(root, 6));
    assert(!searchBST(root, 9));
    cout << "BST Insert & Search passed.\n";
    return 0;
}
