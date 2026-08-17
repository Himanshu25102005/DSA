#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int data;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

vector<vector<int>> zigzagLevelOrder(TreeNode *root)
{
    vector<vector<int>> res;

    if (root == nullptr)
        return res;

    queue<TreeNode *> q;
    q.push(root);

    int level = 0;

    while (!q.empty())
    {
        int size = q.size();
        vector<int> temp;

        while (size--)
        {
            TreeNode *curr = q.front();
            q.pop();

            temp.push_back(curr->data);

            if (curr->left)
                q.push(curr->left);

            if (curr->right)
                q.push(curr->right);
        }

        if (level % 2 == 1)
            reverse(temp.begin(), temp.end());

        res.push_back(temp);
        level++;
    }

    return res;
}

int main()
{
    TreeNode *root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    vector<vector<int>> result = zigzagLevelOrder(root);

    for (auto level : result)
    {
        for (auto x : level)
        {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}