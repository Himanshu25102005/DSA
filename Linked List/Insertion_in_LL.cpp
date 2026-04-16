#include <bits/stdc++.h>
using namespace std;

class node
{
public:
    int data;
    node *next;

public:
    node(int data1, node *next1)
    {
        data = data1;
        next = next1;
    };

public:
    node(int val)
    {
        data = val;
        next = nullptr;
    };
};

node *converToArr(vector<int> &arr)
{
    int n = arr.size();
    node *head = new node(arr[0]);
    node *mover = head;
    for (int i = 1; i < n; i++)
    {
        node *temp = new node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

void printLL(node *head)
{
    node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

/* Insert at the front of the list */
node *insertFront(node *head, int val)
{
    if (head == nullptr)
    {
        node *temp = new node(val);
        return temp;
    }
    node *temp = new node(val);
    temp->next = head;
    return temp;
}

/* Insert at the end of the list */
node *insertEnd(node *head, int val)
{
    if (head == nullptr)
    {
        node *temp = new node(val);
        return temp;
    }

    node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    node *newNode = new node(val);
    temp->next = newNode;
    return head;
}

/* Insert befora a given postion */

node *insBeforePosi(node *head, int y, int posi)
{
    if (head == nullptr)
        return new node(y);

    if (posi == 1)
        return insertFront(head, y);

    node *temp = head;
    int count = 1;

    while (temp != nullptr && count < posi - 1)
    {
        temp = temp->next;
        count++;
    }

    if (temp != nullptr)
    {
        node *New = new node(y);
        New->next = temp->next;
        temp->next = New;
    }

    return head;
}

/* Insert after a given position */

node *insAf(node *head, int y, int posi)
{
    int counter = 0;
    node *temp = head;

    while (temp->next != nullptr && counter <= posi)
    {
        if (counter != posi)
        {
            temp = temp->next;
            counter++;
        }
        if (counter == posi)
        {
            node *New = new node(y);
            New->next = temp->next;
            temp->next = New;
            return head;
        }
    }
    return nullptr;
}

int main()
{
    vector<int> v = {5, 6, 7, 9, 10};
    node *y = converToArr(v);
    y = insertFront(y, 4);
    y = insertEnd(y, 11);
    y = insBeforePosi(y, 8, 5);
    y = insAf(y, 12, 7);
    printLL(y);
}
