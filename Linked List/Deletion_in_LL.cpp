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

int sizeCheck(Node *y)
{
    Node *temp = y;
    int count = 0;
    while (temp != nullptr)
    {
        temp = temp->next;
        count++;
    }
    return count;
}

bool check_Val_in_LL(Node *y, int val)
{
    Node *temp = y;
    while (temp != nullptr)
    {
        if (temp->data == val)
            return true;
        temp = temp->next;
    }
    return false;
}

/* Delete Head of LL */
Node *delHead(Node *head)
{
    if (head == nullptr)
        return head;
    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}

/* Delete Tail of LL */
Node *delTail(Node *head)
{
    if (head == nullptr || head->next == nullptr)
        return nullptr;

    Node *temp = head;
    while (temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    delete (temp->next);
    temp->next = nullptr;
    return head;
}

/* Delete at a specific position */

Node *deleteNode(Node *head, int position)
{
    Node *temp = head;

    if (position == 1)
    {
        head = temp->next;
        delete temp;
        return head;
    }

    Node *prev = nullptr;
    for (int i = 1; i < position; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = temp->next;
    delete temp;

    return head;
}

int main()
{
    vector<int> v = {21, 32, 34, 43, 8, 9, 2, 3, 4, 5, 6};
    Node *y = convertoLL(v);
    int size = sizeCheck(y);
    cout << "size = " << size << endl;

    int val = 21;
    bool a = check_Val_in_LL(y, val);
    cout << "value found = " << a << endl;

    y = delHead(y);

    int position = 3;
    y = deleteNode(y, position);
}