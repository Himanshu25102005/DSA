#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

public:
    Node(int data1, Node *n)
    {
        data = data1;
        next = n;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

Node *convertoLL(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;

    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

int main()
{
    vector<int> v = {21, 2, 3, 4, 5, 6};
    Node *y = convertoLL(v);
    Node *temp = y;
    int count = 0;
    while (temp != nullptr)
    {
        temp = temp->next;
        count++;
    }
    cout << count;
}