#include <bits/stdc++.h>
using namespace std;

void func(vector<int> v)
{
    int p1 = 0;
    int p2 = v.size() - 1;

    while (p1 < p2)
    {
        swap(v[p1], v[p2]);
        p1++;
        p2--;
    }

    for (auto it = v.begin(); it != v.end(); it++)
    {
        cout << *(it) << endl;
    }
}

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6};
    cout << "The reversed array is " << endl;
    func(v);
}