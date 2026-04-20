#include <bits/stdc++.h>
using namespace std;

class node
{
public:
    int data;
    node *next;
    node *prev;

    node(int val)
    {
        data = val;
        next = nullptr;
        prev = nullptr;
    }

    node(int val, node *next1, node *prev1)
    {
        data = val;
        next = next1;
        prev = prev1;
    }
};

node *conv2Dll(vector<int> &v)
{
    if (v.size() == 0)
    {
        return nullptr;
    }
    node *head = new node(v[0]);
    node *temp = head;

    for (int i = 1; i < v.size(); i++)
    {
        node *n = new node(v[i]);
        temp->next = n;
        n->prev = temp;
        temp = temp->next;
    }

    return head;
}

int main()
{
    vector<int> v = {1, 2, 3, 4, 5};
    node *dll = conv2Dll(v);
    node *temp = dll;
    while (temp->next != nullptr) // 1 2 3 4 5
    {
        temp = temp->next;
    }

    while (temp != nullptr)
    {
        cout << temp->data << ' ';
        temp = temp->prev;
    }
}