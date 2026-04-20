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

node *insAtHead(node *head, int val)
{
    if (head == nullptr)
    {
        node *New = new node(val);
        return New;
    }

    node *temp = new node(val);
    temp->next = head;
    head->prev = temp;

    return temp;
}

node *insAtTail(node *head, int val)
{
    if (head == nullptr)
    {
        node *New = new node(val);
        return New;
    }

    node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    node *New = new node(val);
    temp->next = New;
    New->prev = temp;
    return head;
}

node *insAtKthPosi(node *head, int pos, int val)
{
    if (head == nullptr)
    {
        node *New = new node(val);
        return New;
    }

    int count = 0;
    node *temp = head;
    while (temp != nullptr)
    {
        count++;
        if (count == pos)
        {
            if (temp->prev == nullptr)
            {
                return insAtHead(head, val);
            }
            if (temp->next == nullptr)
            {
                return insAtTail(head, val);
            }

            node *front = temp->next;

            node *New = new node(val);
            New->next = front;
            New->prev = temp;

            temp->next = New;
            if (front != nullptr)
            {
                front->prev = New;
            }
            return head;
        }
        temp = temp->next;
    }
    return nullptr;
}

int main()
{
    vector<int> v = {1, 2, 3, 4, 5};
    node *dll = conv2Dll(v);
    node *temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
    cout << "------------------INSERTION-----------------" << endl;
    cout << "1. Insert at head" << endl;
    int val = 0;
    dll = insAtHead(dll, val);
    temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;

    cout << "2. Insert at Tail" << endl;
    val = 6;
    dll = insAtTail(dll, val);
    temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;

    int pos = 3;
    val = 69;
    cout << "3. Insert at Kth Position, where position is " << pos << "rd and value is = " << val << endl;
    dll = insAtKthPosi(dll, pos, val);
    temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}