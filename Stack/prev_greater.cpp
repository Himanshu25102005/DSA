#include <bits/stdc++.h>
using namespace std;

void f(vector<int> a, int n, vector<int> &res)
{
    stack<int> st;
    stack<int> temp;
    for (int i = 0; i < n; i++)
    {
        st.push(a[i]);
        temp = st;
        if (i == 0)
            res.emplace_back(-1);
        else
        {
            while (!temp.empty())
            {
                if (temp.top() > a[i])
                {
                    res.emplace_back(temp.top());
                    break;
                }
                else
                {
                    temp.pop();
                }
            }
            if (temp.empty())
                res.emplace_back(-1);
        }
    }
}

int main()
{
    vector<int> a = {2, 1, 5, 3, 4};
    vector<int> res = {};
    int n = a.size();

    f(a, n, res);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << endl;
    }
}