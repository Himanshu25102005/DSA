#include <bits/stdc++.h>
using namespace std;

void print(vector<string> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

void func(int open, int close, int n, vector<char> temp, vector<string> &res)
{
    if (open == n && close == n)
    {
        res.emplace_back(temp.begin(), temp.end());
        return;
    }

    // Open Casee

    if (open < n)
    {
        temp.emplace_back('(');
        func(open + 1, close, n, temp, res);
        temp.pop_back();
    }

    // Close Case

    if (close < open)
    {
        temp.emplace_back(')');
        func(open, close + 1, n, temp, res);
        temp.pop_back();
    }
    return;
}

int main()
{
    int open = 0;
    int close = 0;
    int n = 3;
    vector<char> temp;
    vector<string> res;
    func(open, close, n, temp, res);
    print(res);
}