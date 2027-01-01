#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:
    TreeNode* ans = nullptr;

    int f(TreeNode* root, TreeNode* p, TreeNode* q) {

        if (root == nullptr)
            return 0;

        int left = f(root->left, p, q);
        int right = f(root->right, p, q);

        int self = 0;

        if (root == p || root == q)
            self = 1;

        int total = left + right + self;

        if (total == 2 && ans == nullptr)
            ans = root;

        return total;
    }

    TreeNode* lowestCommonAncestor(
        TreeNode* root,
        TreeNode* p,
        TreeNode* q
    ) {
        ans = nullptr;
        f(root, p, q);
        return ans;
    }
};

int main() {


    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(5);
    root->right = new TreeNode(1);

    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);

    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);

    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    TreeNode* p = root->left;                 
    TreeNode* q = root->left->right->right;   

    Solution obj;

    TreeNode* result = obj.lowestCommonAncestor(root, p, q);

    if (result != nullptr)
        cout << "LCA = " << result->val << endl;
    else
        cout << "LCA not found" << endl;

    return 0;
}