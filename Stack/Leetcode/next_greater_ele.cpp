#include <bits/stdc++.h>
#include <vector>
using namespace std;

/*
vector<int> f(vector<int> v, int n)
{
    vector<int> res = {};
    stack<int> s;
    for (int i = n - 1; i >= 0; i--)
    {
        if (s.empty())
        {
            res.push_back(-1);
        }
        else if (s.top() > v[i])
        {
            res.push_back(s.top());
        }
        else
        {
            while (!s.empty() && s.top() <= v[i])
                s.pop();

            if (s.empty())
                res.push_back(-1);
            else
                res.push_back(s.top());
        }

        s.push(v[i]);
    }
    std::reverse(res.begin(), res.end());
    return res;
}

int main()
{
    vector<int> v = {1, 3, 2, 4};
    int n = v.size();
    vector<int> res = f(v, n);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << endl;
    }
} */

vector<int> f(vector<int> arr, int n)
{
    vector<int> res;
    stack<int> s;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!s.empty() && s.top() <= arr[i])
        {
            s.pop();
        }

        if (s.empty())
            res.push_back(-1);
        else
            res.push_back(s.top());

        s.push(arr[i]);
    }

    reverse(res.begin(), res.end());
    return res;
}
int main()
{
    vector<int> v = {1, 3, 2, 4};
    int n = v.size();
    vector<int> res = f(v, n);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << endl;
    }
}