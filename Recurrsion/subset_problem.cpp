#include <bits/stdc++.h>
using namespace std;

void func(vector<int> &a, int n, int idx, vector<int> &temp)
{
    if (idx == n)
    {
        for (int i = 0; i < temp.size(); i++)
        {
            cout << temp[i];
        }
        cout << endl;
        return;
    }

    func(a, n, idx + 1, temp);
    temp.emplace_back(a[idx]);
    func(a, n, idx + 1, temp);
    temp.pop_back();
}

int main()
{
    vector<int> a = {1, 2, 3};
    vector<int> temp = {};
    int n = a.size();
    int idx = 0;
    func(a, n, idx, temp);
}