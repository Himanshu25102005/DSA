#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}

    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution {
public:

    int getSmallest(stack<TreeNode*>& asc) {
        TreeNode* small = asc.top();
        asc.pop();

        TreeNode* curr = small->right;

        while (curr != nullptr) {
            asc.push(curr);
            curr = curr->left;
        }

        return small->val;
    }

    int getLargest(stack<TreeNode*>& desc) {
        TreeNode* big = desc.top();
        desc.pop();

        TreeNode* curr = big->left;

        while (curr != nullptr) {
            desc.push(curr);
            curr = curr->right;
        }

        return big->val;
    }

    bool findTarget(TreeNode* root, int k) {
        if (root == nullptr)
            return false;

        stack<TreeNode*> asc, desc;

        TreeNode* curr = root;

        // Initialize asc iterator
        while (curr != nullptr) {
            asc.push(curr);
            curr = curr->left;
        }

        curr = root;

        // Initialize desc iterator
        while (curr != nullptr) {
            desc.push(curr);
            curr = curr->right;
        }

        int s = getSmallest(asc);
        int e = getLargest(desc);

        while (s < e) {
            long long sum = (long long)s + e;

            if (sum == k)
                return true;
            else if (sum < k)
                s = getSmallest(asc);
            else
                e = getLargest(desc);
        }

        return false;
    }
};

int main() {
    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(7);

    Solution sol;

    int k = 9;

    cout << (sol.findTarget(root, k) ? "true" : "false") << endl;

    return 0;
}