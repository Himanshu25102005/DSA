#include <bits/stdc++.h>
using namespace std;

void print(vector<int> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
    }
}
int func(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }

    int ans1 = func(n - 1);
    int ans2 = func(n - 2);
    return ans1 + ans2;
}

int main()
{
    int n = 6;
    vector<int> v = {0, 1};
    cout << func(n);
}