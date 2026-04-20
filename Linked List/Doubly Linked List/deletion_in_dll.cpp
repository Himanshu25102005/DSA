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

node *delHead(node *head)
{
    if (head == nullptr)
    {
        return head;
    }
    if (head->next == nullptr)
    {
        head = nullptr;
        return head;
    }

    node *temp = head;
    temp = temp->next;
    temp->prev = nullptr;
    delete (head);
    return temp;
}

node *delTail(node *head)
{
    if (head == nullptr)
        return nullptr;

    if (head->next == nullptr)
    {
        delete head;
        return nullptr;
    }
    node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    temp->prev->next = nullptr;
    delete temp;
    return head;
}

node *delKthElement(node *head, int k)
{
    if (head == nullptr)
        return nullptr;

    int count = 0;
    node *temp = head;
    while (temp != nullptr)
    {
        count++;
        if (count == k)
        {
            if (temp->prev == nullptr)
            {
                return delHead(head);
            }
            if (temp->next == nullptr)
            {
                return delTail(head);
            }
            temp->next->prev = temp->prev;
            temp->prev->next = temp->next;
            delete (temp);
            return head;
        }
        temp = temp->next;
    }
    return nullptr;
}

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    node *dll = conv2Dll(v);
    node *temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
    cout << "--------------DELETION---------------" << endl;
    cout << "1. Delete Head" << endl;
    dll = delHead(dll);
    temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
    cout << "2. Delete Tail" << endl;
    dll = delTail(dll);
    temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    int k = 3;
    cout << endl;
    cout << "3. Delete Kth Element, where k =  " << k << endl;
    dll = delKthElement(dll, k);
    temp = dll;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}