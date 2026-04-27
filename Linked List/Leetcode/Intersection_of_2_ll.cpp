#include <bits/stdc++.h>
using namespace std;

 struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        if (headA == nullptr || headB == nullptr)
            return nullptr;

        ListNode* temp1 = headA;
        ListNode* temp2 = headB;

        int sizeA = 0;
        int sizeB = 0;

        while (temp1 != nullptr) {
            sizeA++;
            temp1 = temp1->next;
        }

        while (temp2 != nullptr) {
            sizeB++;
            temp2 = temp2->next;
        }

        int diff = abs(sizeA - sizeB);

        temp1 = headA;
        temp2 = headB;

        if (sizeA > sizeB) {
            for (int i = 0; i < diff; i++)
                temp1 = temp1->next;
        } else {
            for (int i = 0; i < diff; i++)
                temp2 = temp2->next;
        }

        while (temp1 != nullptr && temp2 != nullptr) {
            if (temp1 == temp2)
                return temp1;

            temp1 = temp1->next;
            temp2 = temp2->next;
        }

        return nullptr;
    }
};